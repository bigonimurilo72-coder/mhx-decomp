#include <stdarg.h>
#include <stdio.h>

#include "mhx/game.h"
#include "mhx/platform.h"

/*
 * Host entry point. Nothing game-specific lives here: init the backend, hand
 * control to the translated module_start, then shut the backend down.
 */
int main(int argc, char **argv) {
	if (!mhx_platform_init(argv[0])) {
		fprintf(stderr, "failed to initialise the platform backend\n");
		return 1;
	}

	mhx_platform_log(MHX_LOG_INFO, "Mega Man: Maverick Hunter X - source port");
	mhx_platform_log(MHX_LOG_INFO, "assets: %s", mhx_platform_assets_dir());

	const int result = mhx_game_run(argc, argv);
	mhx_platform_shutdown();
	return result;
}
