// Party_window::deactivate()  Linux 0xed0d80

/* Party_window::deactivate() */

void __thiscall Party_window::deactivate(Party_window *this)

{
  undefined8 *puVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = *(long *)(this + 0x158);
  if (*(long *)(this + 0x160) - lVar3 >> 3 != 0) {
    uVar4 = 0;
    do {
      puVar1 = *(undefined8 **)(lVar3 + uVar4 * 8);
      cur_presentation_container = 0;
      puVar1[1] = *puVar1;
      lVar3 = *(long *)(this + 0x158);
      puVar1 = *(undefined8 **)(lVar3 + uVar4 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        pvVar2 = (void *)*puVar1;
        puVar1[1] = pvVar2;
        if (pvVar2 != (void *)0x0) {
          ::operator_delete(pvVar2);
        }
        ::operator_delete(puVar1);
        lVar3 = *(long *)(this + 0x158);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (ulong)(*(long *)(this + 0x160) - lVar3 >> 3));
  }
  *(long *)(this + 0x160) = lVar3;
  cur_presentation_container = 0;
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  Mission::use_true_random_faces = 0;
  return;
}

