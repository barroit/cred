// SPDX-License-Identifier: GPL-3.0-or-later
/*
 * Copyright 2026 Jiamu Sun <39@barroit.sh>
 */

#include <stdio.h>
#include <stdlib.h>

#include "cli.h"
#include "sodium.h"
#include "sqlite3.h"

#define PADDING 10

static const char *usage[] = {
	"cred version",
	NULL,
};

const char *help_version = "show version information";

static void show_cred(void)
{
	puts(BUILD_REPO_NAME " " BUILD_REPO_VERSION);

	printf("%-*s %.12s", PADDING, "worktree", WORKTREE_HEAD);
	if (*WORKTREE_DIRTY)
		printf(" (dirty %.12s)\n", WORKTREE_DIRTY);
	else
		puts(" (clean)");
}

static void show_libsodiun(void)
{
	const char *ver = sodium_version_string();

	printf("%-*s %s\n", PADDING, "libsodium", ver);
}

static void show_sqlite(void)
{
	const char *ver = sqlite3_libversion();

	printf("%-*s %s\n", PADDING, "sqlite", ver);
}

int cmd_version(int argc, const char **argv)
{
	struct cli_entry opts[] = {
		CLI_END(),
	};

	cli_parse(argc, argv, opts, usage, CLI_NO_OPERAND);

	show_cred();
	show_libsodiun();
	show_sqlite();

	exit(0);
}
