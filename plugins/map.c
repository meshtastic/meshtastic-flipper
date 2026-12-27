// SPDX-License-Identifier: GPL-3.0-only
// The map, as a plugin (mt_plugin.h): opened on a node (host->to) or on the whole mesh (0).
#include "../mt_plugin.h"
#include "../mt_view_map.h"

static void* plugin_alloc(const MtPluginHost* host) {
    return mt_view_map_alloc(host->model, host->to);
}

static View* plugin_view(void* context) {
    return mt_view_map_get_view(context);
}

static void plugin_free(void* context) {
    mt_view_map_free(context);
}

static void plugin_tick(void* context) {
    mt_view_map_update(context); // nodes move, and new ones say where they are
}

static const MtPluginApi plugin_api = {
    .alloc = plugin_alloc,
    .get_view = plugin_view,
    .free = plugin_free,
    .tick = plugin_tick,
};

MT_PLUGIN_DEFINE(mt_plugin_map_ep, plugin_api)
