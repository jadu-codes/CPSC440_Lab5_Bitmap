#include <allegro5/allegro.h>
#include <allegro5/allegro_primitives.h>

void drawUFO(float x, float y)
{
    // Gray antenna / cannon
    al_draw_filled_rectangle(x + 29, y + 5, x + 35, y + 20, al_map_rgb(120, 120, 120));

    // Blue cockpit
    al_draw_filled_circle(x + 32, y + 24, 12, al_map_rgb(0, 180, 255));

    // Purple UFO body
    al_draw_filled_ellipse(x + 32, y + 36, 28, 12, al_map_rgb(160, 0, 255));

    // Pink bottom glow
    al_draw_filled_ellipse(x + 32, y + 40, 22, 7, al_map_rgb(255, 0, 220));

    // Yellow center light
    al_draw_filled_circle(x + 32, y + 40, 4, al_map_rgb(255, 255, 0));

    // Green left light
    al_draw_filled_circle(x + 20, y + 39, 3, al_map_rgb(0, 255, 100));

    // Green right light
    al_draw_filled_circle(x + 44, y + 39, 3, al_map_rgb(0, 255, 100));

    // White highlight line
    al_draw_line(x + 10, y + 33, x + 54, y + 33, al_map_rgb(255, 255, 255), 2);

    // Orange laser tip / shooter
    al_draw_filled_triangle(
        x + 27, y + 50,
        x + 37, y + 50,
        x + 32, y + 62,
        al_map_rgb(255, 120, 0)
    );
}

int main()
{
    al_init();
    al_init_primitives_addon();

    ALLEGRO_DISPLAY* display = al_create_display(300, 300);

    if (!display)
    {
        return -1;
    }

    al_clear_to_color(al_map_rgb(0, 0, 0));

    // Draw 64x64 bitmap-style object
    drawUFO(118, 118);

    al_flip_display();

    al_rest(8.0);

    al_destroy_display(display);

    return 0;
}