// Missile::get_movement_dir() const  Linux 0xeaf230

/* Missile::get_movement_dir() const */

undefined1  [16] __thiscall Missile::get_movement_dir(Missile *this)

{
  long lVar1;
  Missile *pMVar2;
  Missile *pMVar3;
  long in_FS_OFFSET;
  float __x;
  float fVar4;
  float fVar5;
  float fVar6;
  ulong uVar7;
  float fVar8;
  undefined1 auVar9 [16];
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  pMVar2 = this + ((long)*(int *)(this + 0x14) + 0xe) * 0x10;
  pMVar3 = this + ((long)*(int *)(this + 0x18) + 0xe) * 0x10;
  fVar4 = (*(float *)(pMVar3 + 4) - *(float *)(pMVar2 + 4)) * 50.0;
  fVar5 = (*(float *)pMVar3 - *(float *)pMVar2) * 50.0;
  fVar6 = (*(float *)(pMVar3 + 8) - *(float *)(pMVar2 + 8)) * 50.0;
  __x = fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6;
  fVar8 = SQRT(__x);
  if (NAN(fVar8)) {
    fVar8 = sqrtf(__x);
  }
  if (1e-10 < fVar8) {
    fVar8 = 1.0 / fVar8;
    fVar5 = fVar5 * fVar8;
    fVar4 = fVar4 * fVar8;
    uVar7 = (ulong)(uint)(fVar6 * fVar8);
  }
  else {
    uVar7 = 0;
    fVar4 = 1.0;
    fVar5 = 0.0;
  }
  auVar9._4_4_ = fVar4;
  auVar9._0_4_ = fVar5;
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar9._8_8_ = uVar7;
  return auVar9;
}

