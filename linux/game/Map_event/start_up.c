// Map_event::start_up()  Linux 0xe6bbd0

/* Map_event::start_up() */

void __thiscall Map_event::start_up(Map_event *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  undefined8 uVar8;
  rglQuad *prVar9;
  long lVar10;
  
  prVar9 = (rglQuad *)FUN_00e6b440(this + 0xb0);
  *(rglQuad **)(this + 0xd8) = prVar9;
  fVar1 = *(float *)(prVar9 + 0x50);
  fVar2 = *(float *)(prVar9 + 0xd0);
  fVar3 = *(float *)(prVar9 + 0x54);
  fVar4 = *(float *)(prVar9 + 0xd4);
  fVar5 = *(float *)(prVar9 + 0x58);
  fVar6 = *(float *)(prVar9 + 0xd8);
  *(undefined8 *)(this + 0x100) = (&rgl_cur_msec)[*(int *)(this + 0xf8)];
  *(undefined4 *)(this + 0x108) = 0x3dcccccd;
  *(undefined4 *)(this + 0xd0) = 0xc61c4000;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x128) = 0xffffffff;
  *(float *)(this + 200) =
       fVar5 - ((*(float *)(this + 0xb4) - fVar3) * fVar4 +
               fVar2 * (*(float *)(this + 0xb0) - fVar1)) / fVar6;
  if (*(int *)(this + 0x14) == 2) {
    uVar7 = *(uint *)((long)*(int *)(prVar9 + 8) * 0x90 +
                      *(long *)(*(long *)(basic_game._31976_8_ + 0x130) + 0x18) + 0x24);
    if (((uVar7 & 7) != 0) && (uVar7 != 7)) {
      rgl_warning("Ship position not in water");
      prVar9 = *(rglQuad **)(this + 0xd8);
    }
    lVar10 = Game::get_quad_at_point(cur_game,(rglVec2 *)(this + 0xb8),prVar9);
    uVar8 = basic_game._31976_8_;
    *(long *)(this + 0xe0) = lVar10;
    uVar7 = *(uint *)((long)*(int *)(lVar10 + 8) * 0x90 + *(long *)(*(long *)(uVar8 + 0x130) + 0x18)
                     + 0x24);
    if ((4 < (uVar7 & 7) - 2) && (uVar7 != 7)) {
      rgl_warning("Ship land position not on land");
      return;
    }
  }
  return;
}

