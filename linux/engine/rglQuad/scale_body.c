// rglQuad::scale_body(rglVec3 const&)  Linux 0xdf5640

/* rglQuad::scale_body(rglVec3 const&) */

void rglQuad::scale_body(rglVec3 *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  long lVar4;
  byte bVar5;
  rglVec3 *prVar6;
  rglVec3 *prVar7;
  float *in_RSI;
  long in_FS_OFFSET;
  undefined8 uVar8;
  uint in_XMM1_Da;
  undefined4 in_XMM1_Db;
  
  iVar1 = *(int *)(param_1 + 0x120);
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  if (0 < iVar1) {
    prVar6 = param_1 + 0x90;
    do {
      prVar7 = prVar6 + 0x10;
      *(float *)prVar6 = *(float *)prVar6 * *in_RSI;
      *(float *)(prVar6 + 4) = *(float *)(prVar6 + 4) * in_RSI[1];
      *(float *)(prVar6 + 8) = *(float *)(prVar6 + 8) * in_RSI[2];
      prVar6 = prVar7;
    } while (prVar7 != param_1 + ((ulong)(iVar1 - 1) + 10) * 0x10);
  }
  bVar5 = *in_RSI <= 0.0 && *in_RSI != 0.0;
  if (in_RSI[1] <= 0.0 && in_RSI[1] != 0.0) {
    bVar5 = bVar5 + 1;
  }
  if (in_RSI[2] <= 0.0 && in_RSI[2] != 0.0) {
    bVar5 = bVar5 + 1;
  }
  if ((bVar5 & 0xfd) == 1) {
    in_XMM1_Da = *(uint *)(param_1 + 0xd4) ^ 0x80000000;
    in_XMM1_Db = 0;
    *(uint *)(param_1 + 0xd8) = *(uint *)(param_1 + 0xd8) ^ 0x80000000;
    *(uint *)(param_1 + 0xd4) = in_XMM1_Da;
    *(uint *)(param_1 + 0xd0) = *(uint *)(param_1 + 0xd0) ^ 0x80000000;
    if (iVar1 == 3) {
      uVar8 = *(undefined8 *)(param_1 + 0xb0);
      uVar3 = *(undefined8 *)(param_1 + 0xb8);
      *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_1 + 0x90);
      *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_1 + 0x98);
      *(undefined8 *)(param_1 + 0x90) = uVar8;
      *(undefined8 *)(param_1 + 0x98) = uVar3;
    }
    else {
      uVar8 = *(undefined8 *)(param_1 + 0xc0);
      uVar3 = *(undefined8 *)(param_1 + 200);
      *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 0xa0);
      *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_1 + 0xa8);
      *(undefined8 *)(param_1 + 0xa0) = uVar8;
      *(undefined8 *)(param_1 + 0xa8) = uVar3;
    }
  }
  refresh_edge_normals((rglQuad *)param_1);
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)param_1 + 0x78);
  if (UNRECOVERED_JUMPTABLE == rglBody_part::refresh_min_max) {
    uVar8 = (**(code **)(*(long *)param_1 + 0x68))(param_1);
    *(undefined8 *)(param_1 + 0x30) = uVar8;
    *(ulong *)(param_1 + 0x38) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
    uVar8 = (**(code **)(*(long *)param_1 + 0x70))(param_1);
    lVar4 = *(long *)(in_FS_OFFSET + 0x28);
    *(undefined8 *)(param_1 + 0x40) = uVar8;
    *(ulong *)(param_1 + 0x48) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
    if (lVar2 == lVar4) {
      return;
    }
  }
  else if (lVar2 == *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Could not recover jumptable at 0x00df57c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

