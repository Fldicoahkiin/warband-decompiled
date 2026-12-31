// rglScene::check_point_can_see_point(rglVec3 const&, rglVec3 const&, float, rglBody_part**)  macOS 0x1008ffb32

bool FUN_1008ffb32(undefined8 *param_1,long param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5)

{
  long lVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uStack_10100;
  ulong uStack_100f8;
  undefined **ppuStack_100f0;
  undefined4 uStack_100e8;
  undefined4 uStack_100e4;
  undefined4 uStack_100e0;
  undefined4 uStack_100dc;
  undefined8 uStack_100d8;
  undefined4 uStack_100d0;
  undefined8 uStack_100c8;
  undefined8 uStack_100c0;
  undefined4 uStack_100b8;
  undefined8 uStack_100b0;
  undefined4 uStack_100a8;
  undefined8 uStack_100a0;
  undefined8 uStack_10098;
  undefined8 uStack_10090;
  ulong uStack_10088;
  undefined8 uStack_10080;
  undefined8 uStack_10078;
  undefined8 uStack_10070;
  ulong uStack_10068;
  undefined4 uStack_10060;
  undefined8 *puStack_10058;
  int iStack_10040;
  int iStack_1003c;
  undefined8 auStack_10038 [8193];
  
  lVar1 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_5 != (undefined8 *)0x0) {
    *param_5 = 0;
  }
  fVar6 = SUB84(param_1,0);
  if (*(long *)(param_2 + 0x98) != 0) {
    puStack_10058 = param_1;
    cVar2 = FUN_1008ffdd8(*(long *)(param_2 + 0x98),param_3,param_4);
    bVar5 = false;
    fVar6 = puStack_10058._0_4_;
    if (cVar2 == '\0') goto LAB_1008ffda7;
  }
  fVar12 = (float)*param_3;
  fVar7 = (float)*param_4 - fVar12;
  fVar13 = (float)((ulong)*param_3 >> 0x20);
  fVar8 = (float)((ulong)*param_4 >> 0x20) - fVar13;
  fVar9 = *(float *)(param_4 + 1) - *(float *)(param_3 + 1);
  fVar10 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7);
  if (fVar10 <= 1e-10) {
    fVar9 = 0.0;
    fVar7 = 0.0;
    fVar8 = 1.0;
  }
  else {
    fVar11 = 1.0 / fVar10;
    fVar7 = fVar7 * fVar11;
    fVar8 = fVar8 * fVar11;
    fVar9 = fVar9 * fVar11;
  }
  if (fVar10 <= fVar6) {
    fVar6 = fVar10;
  }
  uStack_10100 = CONCAT44(fVar13 + fVar6 * fVar8,fVar12 + fVar6 * fVar7);
  uStack_100f8 = (ulong)(uint)(*(float *)(param_3 + 1) + fVar6 * fVar9);
  uStack_100e8 = 0xffffffff;
  uStack_100e4 = 8;
  uStack_100e0 = 0xffffffff;
  uStack_100dc = 100000000;
  uStack_100d8 = 0xfa0a1f0005f5e100;
  uStack_100d0 = 0xfa0a1f00;
  uStack_100b0 = 0;
  uStack_100a8 = 0;
  uStack_100b8 = 0;
  uStack_100c0 = 0;
  uStack_100c8 = 0;
  ppuStack_100f0 = &PTR_FUN_1012c2418;
  uStack_10060 = 0x3c75c28f;
  uStack_10080 = *param_3;
  uStack_10078 = param_3[1];
  uStack_100a0 = *param_3;
  uStack_10098 = param_3[1];
  uStack_10090 = uStack_10100;
  uStack_10088 = uStack_100f8;
  uStack_10070 = uStack_10100;
  uStack_10068 = uStack_100f8;
  FUN_100900292(param_2,param_3,&uStack_10100,0x1200114,auStack_10038,&iStack_1003c);
  if (iStack_1003c < 1) {
    bVar5 = true;
  }
  else {
    lVar4 = -0x100000000;
    lVar3 = 1;
    puStack_10058 = param_5;
    do {
      iStack_10040 = 0;
      FUN_100aab7c6(auStack_10038[lVar3 + -1],&ppuStack_100f0,0,0,&iStack_10040);
      lVar4 = lVar4 + 0x100000000;
      if (iStack_10040 != 0) break;
      bVar5 = lVar3 < iStack_1003c;
      lVar3 = lVar3 + 1;
    } while (bVar5);
    bVar5 = iStack_10040 == 0;
    if ((puStack_10058 != (undefined8 *)0x0) && (iStack_10040 != 0)) {
      *puStack_10058 = *(undefined8 *)((long)auStack_10038 + (lVar4 >> 0x1d));
    }
  }
LAB_1008ffda7:
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return bVar5;
}

