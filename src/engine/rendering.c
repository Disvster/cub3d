/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rendering.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manmaria <manmaria@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 14:30:13 by manmaria          #+#    #+#             */
/*   Updated: 2026/12/21 14:46:56 by manmaria         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../incs/cub3d.h"
#include "../../incs/engine.h"

void	draw_background(t_game *game, int color)
{
	unsigned int	i;
	unsigned int	pixel_count;
	int				*dest;

	i = 0;
	pixel_count = WIN_HEIGHT * WIN_WIDTH;
	dest = (int *)game->frame.addr;
	while (i < pixel_count)
		dest[i++] = color;
}

void	clear_image(t_game *game)
{
	if (!game || !game->frame.addr)
		return ;
	draw_background(game, BG_COLOR);
}

int	new_render(t_game *game)
{
	clear_image(game);
	handle_changes(game);
	transform(game);
	render_map(game);
	mlx_put_image_to_window(game->mlx, game->win, game->frame.img, 0, 0);
	return (0);
}

