// FUN_1007b8d60  macOS 0x1007b8d60

void FUN_1007b8d60(undefined8 param_1,long *param_2,long *param_3,long param_4,long param_5,
                  undefined8 param_6,undefined8 *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint *puVar4;
  long lVar5;
  undefined8 uVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  undefined1 local_68 [24];
  undefined1 local_50 [8];
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  float local_34;
  
  *param_2 = *param_2 + 4;
  puVar4 = (uint *)*param_3;
  *param_3 = (long)(puVar4 + 4);
  uVar10 = *puVar4;
  uVar13 = uVar10 >> 0x17 & 0xff;
  cVar8 = (char)(uVar10 >> 0x17);
  iVar14 = uVar13 - 0x97;
  uVar16 = ~(iVar14 >> 0x1f);
  bVar9 = (byte)(iVar14 >> 0x1f);
  bVar7 = 0x96U - cVar8 & bVar9;
  uVar10 = ~((int)((uVar10 & 0x7fffffff) - 1) >> 0x1f) & uVar10;
  uVar11 = (uVar10 & 0x7fffff | 0x800000) & (-0x800000 >> ((bVar9 & 0x17) - bVar7 & 0x1f) | uVar16);
  lVar5 = *(long *)(*(long *)(param_4 + 0x40) +
                   (long)(((int)(~((int)(uVar13 - 0x7f) >> 0x1f) &
                                (1 - uVar11) + (uVar11 * 2 - 1 | (int)uVar10 >> 0x1f)) >>
                          (bVar7 & 0x1f)) << (cVar8 + 0x6aU & (byte)uVar16 & 0x1f)) * 8);
  if (lVar5 != 0) {
    iVar14 = *(int *)*param_2;
    fVar1 = (float)puVar4[1];
    fVar18 = (float)puVar4[2];
    lVar15 = (long)*(int *)((long)&PTR___mh_execute_header_100b45170 + (long)(iVar14 + 2) * 4) *
             0x10;
    lVar12 = (long)*(int *)((long)&PTR___mh_execute_header_100b45170 + (long)(iVar14 + 1) * 4) *
             0x10;
    fVar17 = *(float *)(param_5 + 0x50 + lVar12);
    fVar2 = *(float *)(param_5 + 0x54 + lVar12);
    fVar3 = *(float *)(param_5 + 0x58 + lVar12);
    fVar17 = (float)_atan2f(-(*(float *)(param_5 + 0x88 + lVar15) * fVar3 +
                             *(float *)(param_5 + 0x84 + lVar15) * fVar2 +
                             *(float *)(param_5 + 0x80 + lVar15) * fVar17),
                            -(fVar3 * *(float *)(param_5 + 0x88 + lVar12) +
                             fVar2 * *(float *)(param_5 + 0x84 + lVar12) +
                             fVar17 * *(float *)(param_5 + 0x80 + lVar12)));
    fVar17 = fVar17 + 3.1415927;
    if (-3.1415927 <= fVar17 - fVar1) {
      if (3.1415927 < fVar17 - fVar1) {
        fVar18 = fVar18 + -1.0;
      }
    }
    else {
      fVar18 = fVar18 + 1.0;
    }
    puVar4[1] = (uint)fVar17;
    puVar4[2] = (uint)fVar18;
    lVar12 = param_7[1];
    local_40 = 0;
    uVar6 = *param_7;
    FUN_10075ff50(param_5 + 0x50 + (long)iVar14 * 0x10,param_6,uVar6);
    local_40 = *(undefined8 *)(lVar12 + (long)*(int *)(param_5 + 0xc0) * 8);
    local_38 = 0;
    local_34 = -(fVar18 * 6.2831855 + fVar17);
    local_48 = param_6;
    FUN_100830250(lVar5,local_50,local_68);
    FUN_1007601c0(local_68,param_6,uVar6,param_7);
  }
  *(int *)(param_5 + 0xc0) = *(int *)(param_5 + 0xc0) + 1;
  return;
}

