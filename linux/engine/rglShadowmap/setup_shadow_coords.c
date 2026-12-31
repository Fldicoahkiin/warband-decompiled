// rglShadowmap::setup_shadow_coords()  Linux 0xeeeb10

/* rglShadowmap::setup_shadow_coords() */

void __thiscall rglShadowmap::setup_shadow_coords(rglShadowmap *this)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  float fVar4;
  undefined4 uVar5;
  
  lVar1 = *(long *)(this + 0x340);
  uVar5 = 0;
  fVar4 = (*(float *)(lVar1 + 0x2d4) + *(float *)(lVar1 + 0x2e4)) * 0.5;
  *(float *)(lVar1 + 0x308) = (*(float *)(lVar1 + 0x2d8) + *(float *)(lVar1 + 0x2e8)) * 0.5;
  *(float *)(lVar1 + 0x304) = fVar4;
  *(float *)(lVar1 + 0x300) = (*(float *)(lVar1 + 0x2d0) + *(float *)(lVar1 + 0x2e0)) * 0.5;
  uVar3 = rglMatrix_frame::transform_to_parent
                    ((rglMatrix_frame *)(lVar1 + 800),(rglVec3 *)(lVar1 + 0x300));
  lVar2 = *(long *)(this + 0x340);
  *(undefined8 *)(lVar1 + 0x310) = uVar3;
  *(ulong *)(lVar1 + 0x318) = CONCAT44(uVar5,fVar4);
  *(float *)(lVar2 + 0x2f8) = *(float *)(lVar2 + 0x2e8) - *(float *)(lVar2 + 0x2d8);
  *(float *)(lVar2 + 0x2f4) = *(float *)(lVar2 + 0x2e4) - *(float *)(lVar2 + 0x2d4);
  *(float *)(lVar2 + 0x2f0) = *(float *)(lVar2 + 0x2e0) - *(float *)(lVar2 + 0x2d0);
  return;
}

