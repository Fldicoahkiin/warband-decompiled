// Inventory_window::deactivate()  Linux 0xed0c90

/* Inventory_window::deactivate() */

void Inventory_window::deactivate(void)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

