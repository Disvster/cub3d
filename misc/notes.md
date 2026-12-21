# NOTES

## 21/12/26

program lauches the function `start()` that:
- runs after:
    * initial error checks;
    * parsing;
- initializes:
    * mlx window, image and everything else in `init_window()`;
    * textures (`init_textures()`?);
- sets variables like player speed and movement;
- calls `mlx_hook(key_press)`; (`mlx_hook([...], key_press, game)`)?
- calls `mlx_hook(key_release)`;(`mlx_hook([...], key_release, &game->player)`)?
- calls `mlx_loop_hook(game_loop, game)`;
- calls `mlx_loop(game.mlx)`.

`start()` starts the `game_loop()` that will:
- clear the previous image;
- update player location based on the key presses (`move_player()`);
- update all the changes made by the rest of the key presses;
- render new image
- put that image to mlx window

TODO:
- [ ] restructure codebase based on the plan above
- [ ] write start
- [ ] learn and write init_textures
- [ ] write game_loop
- [ ] write move_player
- [ ] update the render function that will be called by loop
- [ ] learn about mouse hook and camera movement
