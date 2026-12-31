// rglScene::clear_entities_lights_particles()  Linux 0xe03800

/* rglScene::clear_entities_lights_particles() */

void __thiscall rglScene::clear_entities_lights_particles(rglScene *this)

{
  rglLight *this_00;
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  
  plVar5 = *(long **)(this + 0xe0);
  *(undefined8 *)(this + 0x118) = *(undefined8 *)(this + 0x110);
  plVar1 = *(long **)(this + 0xe8);
  if (plVar5 < plVar1) {
    do {
      *(undefined8 *)(*plVar5 + 400) = 0;
      if ((long *)*plVar5 != (long *)0x0) {
        (**(code **)(*(long *)*plVar5 + 8))();
      }
      plVar1 = *(long **)(this + 0xe8);
      plVar5 = plVar5 + 1;
    } while (plVar5 < plVar1);
    plVar5 = *(long **)(this + 0xe0);
  }
  if ((long)plVar1 - (long)plVar5 >> 3 != 0) {
    *(long **)(this + 0xe8) = plVar5;
  }
  plVar5 = *(long **)(this + 0xf8);
  plVar1 = *(long **)(this + 0x100);
  if (plVar5 < plVar1) {
    do {
      *(undefined8 *)(*plVar5 + 400) = 0;
      if ((long *)*plVar5 != (long *)0x0) {
        (**(code **)(*(long *)*plVar5 + 8))();
      }
      plVar1 = *(long **)(this + 0x100);
      plVar5 = plVar5 + 1;
    } while (plVar5 < plVar1);
    plVar5 = *(long **)(this + 0xf8);
  }
  if ((long)plVar1 - (long)plVar5 >> 3 != 0) {
    *(long **)(this + 0x100) = plVar5;
  }
  lVar3 = *(long *)(this + 0x148);
  lVar4 = *(long *)(this + 0x140);
  if (lVar3 - lVar4 >> 3 != 0) {
    uVar6 = 0;
    do {
      this_00 = *(rglLight **)(lVar4 + uVar6 * 8);
      if (this_00 != (rglLight *)0x0) {
        rglLight::~rglLight(this_00);
        ::operator_delete(this_00);
        lVar4 = *(long *)(this + 0x140);
        lVar3 = *(long *)(this + 0x148);
      }
      uVar6 = uVar6 + 1;
      uVar2 = lVar3 - lVar4 >> 3;
    } while (uVar6 < uVar2);
    if (uVar2 != 0) {
      *(long *)(this + 0x148) = lVar4;
    }
  }
  lVar3 = *(long *)(this + 0x160);
  lVar4 = *(long *)(this + 0x158);
  if (lVar3 - lVar4 >> 3 != 0) {
    uVar6 = 0;
    do {
      plVar5 = *(long **)(lVar4 + uVar6 * 8);
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 8))();
        lVar4 = *(long *)(this + 0x158);
        lVar3 = *(long *)(this + 0x160);
      }
      uVar6 = uVar6 + 1;
      uVar2 = lVar3 - lVar4 >> 3;
    } while (uVar6 < uVar2);
    if (uVar2 != 0) {
      *(long *)(this + 0x160) = lVar4;
    }
  }
  clear_particles(this);
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0x128) = 1;
  return;
}

