#pragma once

#include "utils.h"
#include <SDL_events.h>

struct SDL_Window;
struct SDL_Renderer;

class ui_host : non_copyable<ui_host>
{
    SDL_Window* window = nullptr;
    SDL_Renderer* renderer = nullptr;

private:
    bool create_device();
    void cleanup_device();

public:
    ui_host();
    ~ui_host();
    void start_frame();
    void handle_event(const SDL_Event& event);
    void end_frame();
};