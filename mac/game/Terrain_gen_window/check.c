// Terrain_gen_window::check(float)  macOS 0x100971158

void FUN_100971158(float param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  char ***param0;
  ulong uVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  uint local_e8 [2];
  float local_e0;
  float local_dc;
  char ***local_d8;
  char ***pppcStack_d0;
  undefined8 local_c8;
  char **local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  float local_a8;
  float fStack_a4;
  float local_a0;
  undefined4 uStack_9c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar11 = 0xffffffffffffffff;
  local_dc = param_1;
  do {
    plVar1 = *(long **)(param_2 + 0x3b0 + uVar11 * 8);
    cVar5 = (**(code **)(*plVar1 + 0xb8))(plVar1,0x10000);
    iVar7 = (int)uVar11;
    if (cVar5 != '\0') {
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      *(uint *)(param_2 + 0x17c + uVar11 * 4) = DAT_1012c4b10 >> 0x10 & 0x7fff;
      FUN_100971fe6(param_2,iVar7 + 1);
      FUN_1009720b8(param_2);
    }
    plVar1 = *(long **)(param_2 + 0x398 + uVar11 * 8);
    cVar5 = (**(code **)(*plVar1 + 0xb8))(plVar1,0x10000);
    if (cVar5 != '\0') {
      local_c8 = 0x80;
      local_c0 = (char **)((ulong)local_c0 & 0xffffffffffffff00);
      local_d8 = (char ***)((ulong)local_d8 & 0xffffffff00000000);
      pppcStack_d0 = &local_c0;
      FUN_100972214(param_2);
      plVar1 = *(long **)(param_2 + 0x398 + uVar11 * 8);
      (**(code **)(*plVar1 + 0x1a0))(plVar1,&local_d8);
      param0 = pppcStack_d0;
      if (pppcStack_d0 == (char ***)0x0) {
        param0 = (char ***)&pppcStack_d0;
      }
      _sscanf((char *)param0,"%d",(int *)local_e8);
      puVar8 = &DAT_102826730;
      if (iVar7 == 0) {
        puVar8 = &DAT_10282672c;
      }
      if (iVar7 == -1) {
        puVar8 = &DAT_102826728;
      }
      uVar10 = local_e8[0];
      if (0x7ffffffe < local_e8[0]) {
        uVar10 = 0x7fffffff;
      }
      *puVar8 = *puVar8 & 0x80000000 | uVar10;
      *(uint *)(param_2 + 0x158) = DAT_102822d78 ^ 1;
      uVar4 = DAT_10282673c;
      *(uint *)(param_2 + 0x15c) = DAT_10282673c >> 2 & 3;
      uVar3 = DAT_102826734;
      *(uint *)(param_2 + 0x150) = DAT_102826734 >> 0x1f;
      uVar10 = DAT_10282672c;
      *(uint *)(param_2 + 0x154) = DAT_10282672c >> 0x1f;
      *(float *)(param_2 + 0x160) = (float)(uVar3 & 0x3ff);
      *(float *)(param_2 + 0x164) = (float)(uVar3 >> 10 & 0x3ff);
      uVar3 = DAT_102826738;
      *(float *)(param_2 + 0x168) = (float)(DAT_102826738 >> 7 & 0x7f);
      *(float *)(param_2 + 0x16c) = (float)(uVar3 & 0x7f) / 100.0;
      *(uint *)(param_2 + 0x178) = DAT_102826728 & 0x7fffffff;
      *(uint *)(param_2 + 0x17c) = uVar10 & 0x7fffffff;
      *(uint *)(param_2 + 0x180) = DAT_102826730 & 0x7fffffff;
      *(uint *)(param_2 + 0x174) = uVar3 >> 0xe & 0x7f;
      *(float *)(param_2 + 0x170) = (float)(uVar3 >> 0x15 & 0x7f) / 100.0;
      *(uint *)(param_2 + 0x184) = uVar3 >> 0x1c;
      *(uint *)(param_2 + 0x188) = uVar4 & 3;
      FUN_100972496(param_2);
      if (pppcStack_d0 != &local_c0) {
        _free(pppcStack_d0);
      }
    }
    uVar11 = uVar11 + 1;
  } while (uVar11 < 2);
  cVar5 = (**(code **)(**(long **)(param_2 + 0x3d0) + 0xb8))(*(long **)(param_2 + 0x3d0),0x10000);
  if (cVar5 == '\0') {
    cVar5 = (**(code **)(**(long **)(param_2 + 0x3d8) + 0xb8))(*(long **)(param_2 + 0x3d8),0x10000);
    if (cVar5 != '\0') {
      uVar6 = (**(code **)(**(long **)(param_2 + 0x3d8) + 0x90))();
      *(undefined4 *)(param_2 + 0x154) = uVar6;
      uVar13 = *(undefined8 *)(param_2 + 0x3d8);
      goto LAB_1009714dd;
    }
    cVar5 = (**(code **)(**(long **)(param_2 + 0x3c0) + 0xb8))(*(long **)(param_2 + 0x3c0),0x10000);
    if (cVar5 != '\0') {
      uVar6 = (**(code **)(**(long **)(param_2 + 0x3c0) + 0x90))();
      *(undefined4 *)(param_2 + 0x158) = uVar6;
      uVar13 = *(undefined8 *)(param_2 + 0x3c0);
      goto LAB_1009714dd;
    }
    cVar5 = (**(code **)(**(long **)(param_2 + 0x3c8) + 0xb8))(*(long **)(param_2 + 0x3c8),0x10000);
    if (cVar5 != '\0') {
      uVar6 = (**(code **)(**(long **)(param_2 + 0x3c8) + 0x90))();
      *(undefined4 *)(param_2 + 0x15c) = uVar6;
      uVar13 = *(undefined8 *)(param_2 + 0x3c8);
      goto LAB_1009714dd;
    }
    cVar5 = (**(code **)(**(long **)(param_2 + 0x310) + 0xb8))(*(long **)(param_2 + 0x310),0x10000);
    if (cVar5 == '\0') {
      cVar5 = (**(code **)(**(long **)(param_2 + 0x318) + 0xb8))
                        (*(long **)(param_2 + 0x318),0x10000);
      if (cVar5 == '\0') {
        cVar5 = (**(code **)(**(long **)(param_2 + 800) + 0xb8))(*(long **)(param_2 + 800),0x10000);
        if (cVar5 == '\0') {
          cVar5 = (**(code **)(**(long **)(param_2 + 0x328) + 0xb8))
                            (*(long **)(param_2 + 0x328),0x10000);
          if (cVar5 == '\0') {
            cVar5 = (**(code **)(**(long **)(param_2 + 0x330) + 0xb8))
                              (*(long **)(param_2 + 0x330),0x10000);
            if (cVar5 == '\0') {
              cVar5 = (**(code **)(**(long **)(param_2 + 0x338) + 0xb8))
                                (*(long **)(param_2 + 0x338),0x10000);
              if (cVar5 == '\0') {
                cVar5 = (**(code **)(**(long **)(param_2 + 0x3e0) + 0xb8))
                                  (*(long **)(param_2 + 0x3e0),0x10000);
                if (cVar5 == '\0') {
                  cVar5 = (**(code **)(**(long **)(param_2 + 1000) + 0xb8))
                                    (*(long **)(param_2 + 1000),0x10000);
                  if (cVar5 == '\0') {
                    cVar5 = (**(code **)(**(long **)(param_2 + 0x300) + 0xb8))
                                      (*(long **)(param_2 + 0x300),0x10000);
                    if (cVar5 == '\0') {
                      (**(code **)(**(long **)(param_2 + 0x308) + 0xb8))
                                (*(long **)(param_2 + 0x308),0x10000);
                    }
                    goto LAB_1009714ea;
                  }
                  uVar6 = (**(code **)(**(long **)(param_2 + 1000) + 0x90))();
                  *(undefined4 *)(param_2 + 0x188) = uVar6;
                }
                else {
                  iVar7 = (**(code **)(**(long **)(param_2 + 0x3e0) + 0x90))();
                  *(undefined4 *)(param_2 + 0x184) = (&DAT_100b4f060)[iVar7];
                }
              }
              else {
                fVar12 = (float)(**(code **)(**(long **)(param_2 + 0x338) + 0xa0))();
                *(float *)(param_2 + 0x170) = fVar12 + 0.0;
              }
            }
            else {
              fVar12 = (float)(**(code **)(**(long **)(param_2 + 0x330) + 0xa0))();
              *(int *)(param_2 + 0x174) = (int)(fVar12 * 100.0 + 0.0);
            }
          }
          else {
            uVar6 = (**(code **)(**(long **)(param_2 + 0x328) + 0xa0))();
            *(undefined4 *)(param_2 + 0x16c) = uVar6;
          }
        }
        else {
          fVar12 = (float)(**(code **)(**(long **)(param_2 + 800) + 0xa0))();
          *(float *)(param_2 + 0x168) = fVar12 * 100.0 + 10.0;
        }
      }
      else {
        fVar12 = (float)(**(code **)(**(long **)(param_2 + 0x318) + 0xa0))();
        fVar15 = fVar12 * 700.0 + 140.0;
        fVar12 = 840.0;
        if (fVar15 <= 840.0) {
          fVar12 = fVar15;
        }
        *(uint *)(param_2 + 0x164) = ~-(uint)(fVar15 < 0.0) & (uint)fVar12;
      }
    }
    else {
      fVar12 = (float)(**(code **)(**(long **)(param_2 + 0x310) + 0xa0))();
      fVar15 = fVar12 * 700.0 + 140.0;
      fVar12 = 840.0;
      if (fVar15 <= 840.0) {
        fVar12 = fVar15;
      }
      *(uint *)(param_2 + 0x160) = ~-(uint)(fVar15 < 0.0) & (uint)fVar12;
    }
  }
  else {
    uVar6 = (**(code **)(**(long **)(param_2 + 0x3d0) + 0x90))();
    *(undefined4 *)(param_2 + 0x150) = uVar6;
    uVar13 = *(undefined8 *)(param_2 + 0x3d0);
LAB_1009714dd:
    FUN_100972672(uVar13);
  }
  FUN_1009720b8(param_2);
LAB_1009714ea:
  cVar5 = (**(code **)(**(long **)(param_2 + 0x3f0) + 0xb8))(*(long **)(param_2 + 0x3f0),0x10000);
  if (cVar5 != '\0') {
    FUN_100a47646(*(undefined8 *)(param_2 + 0x2e8));
    lVar2 = *(long *)(param_2 + 0x2e8);
    *(undefined8 *)(lVar2 + 0xa0) = 0x3e4ccccd3e4ccccd;
    *(undefined8 *)(lVar2 + 0xa8) = 0x3f8000003e99999a;
    *(undefined8 *)(lVar2 + 0xb8) = *(undefined8 *)(lVar2 + 0xa8);
    *(undefined8 *)(lVar2 + 0xb0) = *(undefined8 *)(lVar2 + 0xa0);
    puVar9 = (undefined8 *)FUN_100935e04(*(undefined8 *)(param_2 + 0x2e8));
    *puVar9 = 0x3f66666600000002;
    puVar9[1] = 0x3f6666663f666666;
    *(undefined8 *)((long)puVar9 + 0x14) = 0x3f8000003f800000;
    *(undefined4 *)((long)puVar9 + 0x1c) = 0x3f800000;
    *(undefined4 *)((long)puVar9 + 0x54) = 0x41a00000;
    *(undefined8 *)((long)puVar9 + 0x24) = 0xc47a0000c47a0000;
    *(undefined4 *)((long)puVar9 + 0x2c) = 0x447a0000;
    *(undefined8 *)((long)puVar9 + 0x44) = 0x3f8000003f800000;
    *(undefined4 *)((long)puVar9 + 0x4c) = 0xbf800000;
    fVar12 = (float)puVar9[9];
    fVar15 = (float)((ulong)puVar9[9] >> 0x20);
    fVar14 = SQRT(fVar12 * fVar12 + 1.0 + fVar15 * fVar15);
    if (fVar14 <= 1e-10) {
      *(undefined8 *)((long)puVar9 + 0x44) = 0x3f80000000000000;
      fVar15 = 0.0;
    }
    else {
      fVar14 = 1.0 / fVar14;
      *(float *)((long)puVar9 + 0x44) = fVar14;
      *(float *)(puVar9 + 9) = fVar12 * fVar14;
      fVar15 = fVar15 * fVar14;
    }
    *(float *)((long)puVar9 + 0x4c) = fVar15;
    FUN_100972214(param_2);
    FUN_100972744(&DAT_102826728,*(undefined8 *)(param_2 + 0x2e8),0,0);
    local_d8 = (char ***)((ulong)local_d8 & 0xffffffffffffff00);
    FUN_100974216(&DAT_102826728,local_e8,&local_d8,0);
    local_d8 = (char ***)0x0;
    pppcStack_d0 = (char ***)0x0;
    local_c8 = 0;
    FUN_100942472(&DAT_102826728,&local_d8);
    *(ulong *)(param_2 + 0x2c8) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x160) >> 0x20) * 0.5,
                  (float)*(undefined8 *)(param_2 + 0x160) * 0.5);
    if (local_d8 != (char ***)0x0) {
      pppcStack_d0 = local_d8;
      operator_delete(local_d8);
    }
  }
  if (DAT_1014a4408 != 0) {
    *(float *)(param_2 + 0x2dc) = local_dc * -1.1 + *(float *)(param_2 + 0x2dc);
  }
  if (DAT_1014a4418 != 0) {
    *(float *)(param_2 + 0x2dc) = local_dc * 1.1 + *(float *)(param_2 + 0x2dc);
  }
  if (DAT_1014a4410 != 0) {
    *(float *)(param_2 + 0x2e0) = (local_dc * 2.1 + 1.0) * *(float *)(param_2 + 0x2e0);
  }
  if (DAT_1014a4400 != 0) {
    *(float *)(param_2 + 0x2e0) = (local_dc * -2.1 + 1.0) * *(float *)(param_2 + 0x2e0);
  }
  fVar12 = *(float *)(param_2 + 0x2d8);
  local_e0 = (float)_sinf(-fVar12);
  fVar15 = (float)_cosf(fVar12);
  fVar19 = fVar15 + local_e0 * 0.0;
  fVar14 = local_e0 + fVar15 * 0.0;
  if (DAT_1014a4350 != 0) {
    *(float *)(param_2 + 0x2c8) = *(float *)(param_2 + 0x2c8) - fVar19 * 50.0 * local_dc;
    *(float *)(param_2 + 0x2cc) = *(float *)(param_2 + 0x2cc) - fVar14 * 50.0 * local_dc;
  }
  if (DAT_1014a4358 != 0) {
    *(float *)(param_2 + 0x2c8) = fVar19 * 50.0 * local_dc + *(float *)(param_2 + 0x2c8);
    *(float *)(param_2 + 0x2cc) = fVar14 * 50.0 * local_dc + *(float *)(param_2 + 0x2cc);
  }
  fVar14 = fVar15 * 0.0 - local_e0;
  fVar15 = fVar15 - local_e0 * 0.0;
  if (DAT_1014a431c != 0) {
    *(float *)(param_2 + 0x2c8) = fVar14 * 50.0 * local_dc + *(float *)(param_2 + 0x2c8);
    *(float *)(param_2 + 0x2cc) = fVar15 * 50.0 * local_dc + *(float *)(param_2 + 0x2cc);
  }
  if (DAT_1014a4354 == 0) {
    fVar14 = *(float *)(param_2 + 0x2c8);
  }
  else {
    fVar14 = *(float *)(param_2 + 0x2c8) - fVar14 * 50.0 * local_dc;
    *(float *)(param_2 + 0x2c8) = fVar14;
    *(float *)(param_2 + 0x2cc) = *(float *)(param_2 + 0x2cc) - fVar15 * 50.0 * local_dc;
  }
  uVar6 = 0;
  if ((fVar14 < 0.0) || (uVar6 = 0x437a0000, 250.0 < fVar14)) {
    *(undefined4 *)(param_2 + 0x2c8) = uVar6;
  }
  uVar6 = 0;
  if ((*(float *)(param_2 + 0x2cc) < 0.0) ||
     (uVar6 = 0x437a0000, 250.0 < *(float *)(param_2 + 0x2cc))) {
    *(undefined4 *)(param_2 + 0x2cc) = uVar6;
  }
  if (DAT_10383a180 < 0.5) {
    if (DAT_1014a465c != 0) {
      *(float *)(param_2 + 0x2d8) = fVar12 + (float)DAT_1014a4f28 * local_dc * 1.7;
      *(float *)(param_2 + 0x2dc) =
           *(float *)(param_2 + 0x2dc) - (float)DAT_1014a4f2c * local_dc * 1.7;
    }
    if (DAT_1014a4658 != 0) {
      *(float *)(param_2 + 0x2e0) =
           ((float)DAT_1014a4f2c * 0.5 * local_dc + 1.0) * *(float *)(param_2 + 0x2e0);
    }
  }
  uVar6 = 0x3dcccccd;
  if ((*(float *)(param_2 + 0x2dc) < 0.1) || (uVar6 = 0x3fc00000, 1.5 < *(float *)(param_2 + 0x2dc))
     ) {
    *(undefined4 *)(param_2 + 0x2dc) = uVar6;
  }
  uVar6 = 0x3fc00000;
  if ((*(float *)(param_2 + 0x2e0) < 1.5) ||
     (uVar6 = 0x43c84000, 400.5 < *(float *)(param_2 + 0x2e0))) {
    *(undefined4 *)(param_2 + 0x2e0) = uVar6;
  }
  FUN_100a45ed0(local_dc,*(undefined8 *)(param_2 + 0x2e8));
  local_dc = *(float *)(param_2 + 0x2d0);
  local_e0 = *(float *)(param_2 + 0x2c8);
  fVar12 = *(float *)(param_2 + 0x2cc);
  uVar10 = *(uint *)(param_2 + 0x2d8);
  fVar15 = (float)_sinf(uVar10 ^ 0x80000000);
  uVar13 = _cosf(uVar10);
  uVar6 = (undefined4)((ulong)uVar13 >> 0x20);
  fVar14 = (float)uVar13;
  fVar16 = fVar14 * -0.0 + fVar15;
  fVar17 = fVar15 * 0.0 - fVar14;
  fVar19 = fVar14 * -4.371139e-08 + fVar15 * 0.0;
  local_d8 = (char ***)CONCAT44(fVar14 * 0.0 + fVar15,fVar14 - fVar15 * -0.0);
  pppcStack_d0 = (char ***)CONCAT44(uVar6,fVar14 * 0.0 - fVar15 * -4.371139e-08);
  uVar10 = *(uint *)(param_2 + 0x2dc);
  fVar15 = (float)_sinf(uVar10 ^ 0x80000000);
  fVar14 = (float)_cosf(uVar10);
  fVar18 = fVar16 * fVar14 - fVar15 * 0.0;
  fVar21 = fVar17 * fVar14 - fVar15 * -4.371139e-08;
  fVar20 = fVar19 * fVar14 - fVar15;
  local_b8 = CONCAT44(fVar21,fVar18);
  local_b0 = CONCAT44(uVar6,fVar20);
  local_c8 = CONCAT44(fVar15 * fVar17 + fVar14 * -4.371139e-08,fVar15 * fVar16 + fVar14 * 0.0);
  local_c0 = (char **)(ulong)(uint)(fVar15 * fVar19 + fVar14);
  fVar15 = *(float *)(param_2 + 0x2e0);
  local_a8 = fVar18 * fVar15 + local_e0;
  fStack_a4 = fVar21 * fVar15 + fVar12;
  local_a0 = fVar20 * fVar15 + local_dc;
  *(undefined8 *)(param_2 + 0x290) = local_b0;
  *(undefined8 *)(param_2 + 0x288) = local_b8;
  *(char ***)(param_2 + 0x280) = local_c0;
  *(undefined8 *)(param_2 + 0x278) = local_c8;
  *(char ****)(param_2 + 0x270) = pppcStack_d0;
  *(char ****)(param_2 + 0x268) = local_d8;
  *(ulong *)(param_2 + 0x2a0) = CONCAT44(uStack_9c,local_a0);
  *(ulong *)(param_2 + 0x298) = CONCAT44(fStack_a4,local_a8);
  FUN_100907c2e((void *)(param_2 + 0x1a0));
  _memcpy((void *)(*(long *)(param_2 + 0x198) + 0x3d8),(void *)(param_2 + 0x1a0),0x128);
  FUN_100975f40(&local_d8);
  cVar5 = (**(code **)(**(long **)(param_2 + 0x3f8) + 0xb8))(*(long **)(param_2 + 0x3f8),0x10000);
  if ((cVar5 != '\0') || ((DAT_1014a4314 != 0 && (DAT_1014a4714 == 0)))) {
    FUN_1009249b0(&DAT_101846b18,*(undefined4 *)(param_2 + 0x1c));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

