// rglCamera::get_projection_matrix() const  Linux 0xe31e60

/* rglCamera::get_projection_matrix() const */

void rglCamera::get_projection_matrix(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  long lVar5;
  char *in_RSI;
  ulong *in_RDI;
  long in_FS_OFFSET;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  lVar5 = *(long *)(in_FS_OFFSET + 0x28);
  if (in_RSI[1] == '\0') {
    if (*in_RSI == '\0') {
      fVar6 = *(float *)(in_RSI + 0x10c);
      in_RDI[1] = 0;
      fVar1 = *(float *)(in_RSI + 0x108);
      in_RDI[3] = 0;
      fVar2 = *(float *)(in_RSI + 0x110);
      in_RDI[4] = 0;
      fVar3 = *(float *)(in_RSI + 0x114);
      fVar4 = *(float *)(in_RSI + 0x118);
      fVar8 = fVar4 - *(float *)(in_RSI + 0x11c);
      *(undefined4 *)((long)in_RDI + 0x3c) = 0x3f800000;
      *in_RDI = (ulong)(uint)(2.0 / (fVar6 - fVar1));
      in_RDI[2] = (ulong)(uint)(2.0 / (fVar2 - fVar3)) << 0x20;
      *(float *)(in_RDI + 7) = fVar4 / fVar8;
      in_RDI[5] = (ulong)(uint)(1.0 / fVar8);
      *(float *)(in_RDI + 6) = (fVar6 + fVar1) / (fVar1 - fVar6);
      *(float *)((long)in_RDI + 0x34) = (fVar2 + fVar3) / (fVar3 - fVar2);
    }
    else {
      fVar6 = *(float *)(in_RSI + 0x118);
      in_RDI[1] = 0;
      in_RDI[3] = 0;
      fVar1 = *(float *)(in_RSI + 0x10c);
      *(undefined4 *)(in_RDI + 6) = 0;
      fVar2 = *(float *)(in_RSI + 0x108);
      *(undefined4 *)((long)in_RDI + 0x34) = 0;
      fVar9 = fVar1 - fVar2;
      fVar3 = *(float *)(in_RSI + 0x110);
      fVar4 = *(float *)(in_RSI + 0x114);
      *(undefined4 *)((long)in_RDI + 0x3c) = 0;
      fVar8 = *(float *)(in_RSI + 0x11c);
      fVar7 = fVar3 - fVar4;
      *in_RDI = (ulong)(uint)((fVar6 + fVar6) / fVar9);
      in_RDI[2] = (ulong)(uint)((fVar6 + fVar6) / fVar7) << 0x20;
      in_RDI[4] = CONCAT44((fVar4 + fVar3) / fVar7,(fVar2 + fVar1) / fVar9);
      in_RDI[5] = (ulong)(uint)(fVar8 / (fVar6 - fVar8)) | 0xbf80000000000000;
      *(float *)(in_RDI + 7) = (fVar6 * fVar8) / (fVar6 - fVar8);
    }
  }
  else {
    fVar6 = *(float *)(in_RSI + 0x11c);
    if (*in_RSI == '\0') {
      fVar1 = *(float *)(in_RSI + 0x10c);
      in_RDI[1] = 0;
      in_RDI[3] = 0;
      fVar2 = *(float *)(in_RSI + 0x108);
      in_RDI[4] = 0;
      fVar3 = *(float *)(in_RSI + 0x110);
      fVar4 = *(float *)(in_RSI + 0x114);
      fVar8 = *(float *)(in_RSI + 0x118);
      fVar6 = fVar6 - fVar8;
      *(undefined4 *)((long)in_RDI + 0x3c) = 0x3f800000;
      *in_RDI = (ulong)(uint)(2.0 / (fVar1 - fVar2));
      in_RDI[2] = (ulong)(uint)(2.0 / (fVar3 - fVar4)) << 0x20;
      *(float *)(in_RDI + 7) = fVar8 / fVar6;
      in_RDI[5] = (ulong)(uint)(1.0 / fVar6);
      *(float *)(in_RDI + 6) = (fVar1 + fVar2) / (fVar2 - fVar1);
      *(float *)((long)in_RDI + 0x34) = (fVar3 + fVar4) / (fVar4 - fVar3);
    }
    else {
      fVar1 = *(float *)(in_RSI + 0x118);
      in_RDI[1] = 0;
      fVar2 = *(float *)(in_RSI + 0x10c);
      in_RDI[3] = 0;
      fVar3 = *(float *)(in_RSI + 0x110);
      fVar4 = *(float *)(in_RSI + 0x108);
      *(undefined4 *)(in_RDI + 6) = 0;
      fVar7 = fVar2 - fVar4;
      fVar8 = *(float *)(in_RSI + 0x114);
      *(undefined4 *)((long)in_RDI + 0x34) = 0;
      *(undefined4 *)((long)in_RDI + 0x3c) = 0;
      *in_RDI = (ulong)(uint)((fVar1 + fVar1) / fVar7);
      in_RDI[2] = (ulong)(uint)((fVar1 + fVar1) / (fVar3 - fVar8)) << 0x20;
      in_RDI[4] = CONCAT44((fVar3 + fVar8) / (fVar8 - fVar3),(fVar4 + fVar2) / fVar7);
      in_RDI[5] = (ulong)(uint)(fVar6 / (fVar6 - fVar1)) | 0xbf80000000000000;
      *(float *)(in_RDI + 7) = (fVar6 * fVar1) / (fVar1 - fVar6);
    }
  }
  if (lVar5 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

