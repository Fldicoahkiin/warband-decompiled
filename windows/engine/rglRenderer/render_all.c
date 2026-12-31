// rglRenderer::render_all(rglRender_context*)  Windows 0x4313c0

/* WARNING: Removing unreachable block (ram,0x00431ed6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004313c0(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  undefined4 unaff_ESI;
  int *piVar9;
  float fVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 uStack_ac;
  int *piStack_a8;
  float local_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 local_94;
  undefined *puStack_90;
  undefined *puStack_8c;
  undefined *puStack_88;
  undefined *puStack_84;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float afStack_70 [3];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  cVar4 = FUN_004162d0();
  fVar10 = 0.0;
  if (cVar4 != '\0') {
    if (DAT_00861990 == 0) {
      FUN_004421f0();
    }
    else {
      SetEvent(DAT_008b826c);
    }
  }
  iVar11 = DAT_008b84b8;
  if (DAT_008b8270 != 0) {
    *(undefined4 *)(DAT_008b84b8 + 0xc) = 0;
    *(undefined4 *)(iVar11 + 0x10) = 0;
    _memset((void *)(iVar11 + 0x14),0,0x40);
  }
  uStack_ac = CONCAT13(1,(undefined3)uStack_ac);
  uVar2 = (uint)local_a4 >> 8;
  local_a4 = (float)((uint)local_a4 & 0xffffff00);
  if ((DAT_008b8270 != 0) && (0xfffe02ff < DAT_00a6edd4)) {
    local_a4 = (float)CONCAT31((int3)uVar2,1);
  }
  local_94 = _DAT_008613a8;
  if (DAT_008613dd != '\0') {
    FUN_0046b610(1);
    ResetEvent(DAT_008b8258);
  }
  if (param_2 == 0) {
    local_a0 = (float)(*(int *)(param_1 + 0x18aef0) - *(int *)(param_1 + 0x18aeec) >> 2);
    if (0x3f < (uint)local_a0) {
      local_a0 = 8.82818e-44;
    }
    fVar8 = local_a0;
    if (local_a0 != 0.0) {
      do {
        FUN_00438db0(*(undefined4 *)(*(int *)(param_1 + 0x18aeec) + (int)fVar10 * 4));
        fVar10 = (float)((int)fVar10 + 1);
      } while ((uint)fVar10 < (uint)fVar8);
    }
  }
  else {
    fVar8 = 1.4013e-45;
    local_a0 = 1.4013e-45;
    FUN_00438db0(param_2);
  }
  FUN_00430970(&local_a0);
  cVar4 = FUN_00430b50(&local_a0,(int)&uStack_ac + 3);
  if (cVar4 == '\0') {
    uStack_ac = uStack_ac & 0xffffff;
  }
  FUN_00403700();
  if (DAT_008613dd != '\0') {
    FUN_0046b630(1);
    SetEvent(DAT_008b8258);
  }
  if ((((DAT_00861a18 == 0) || (local_a4._0_1_ == '\0')) ||
      (cVar4 = FUN_0042f890(local_a4,fVar8,(int)&uStack_ac + 3), cVar4 != '\0')) &&
     (uStack_ac._3_1_ != '\0')) {
    *(undefined4 *)(param_1 + 0x18027c) = 0;
    *(undefined4 *)(param_1 + 0x180284) = 0;
    DAT_00a6f0dc = '\x01';
    FUN_00436840();
    if (DAT_00a6ec04 != '\0') {
      (**(code **)(*DAT_00a6ed00 + 0xa8))(DAT_00a6ed00);
    }
    piVar9 = DAT_00a6ed00;
    (**(code **)(*DAT_00a6ed00 + 0xa4))();
    DAT_00a6ec04 = '\x01';
    *(undefined4 *)(param_1 + 0x180264) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x180268) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x180270) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x180260) = 0;
    cVar4 = FUN_004162d0();
    if (cVar4 != '\0') {
      local_a0 = -NAN;
      FUN_004423a0(&local_a0);
    }
    if (local_a4 != 0.0) {
      piStack_a8 = (int *)(param_1 + 0x1804fc);
      local_a0 = local_a4;
      do {
        piVar3 = piStack_a8;
        iVar11 = *(int *)(*piStack_a8 + 0x20);
        piVar14 = piStack_a8 + -0x8b;
        if ((iVar11 == 0) || (*(int *)(iVar11 + 0xc0) != 0x1c)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        iVar11 = *(int *)(*piStack_a8 + 0x28);
        if (((iVar11 != 0) && (*(char *)(iVar11 + 0xa0) != '\0')) && (*(int *)(iVar11 + 0xa8) != 2))
        {
          bVar1 = true;
        }
        fStack_9c = 0.0;
        uStack_ac = 0;
        if (bVar1) {
          fStack_9c = 0.0002;
          uStack_ac = 0x40000000;
        }
        (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0xc3,fStack_9c);
        (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0xaf,unaff_ESI);
        piVar7 = piVar3;
        if (((char)piVar3[-0x7e] != '\0') && (DAT_008b8270 != 0)) {
          if (DAT_008619e8 != 0) {
            if (DAT_00a6ed0d == '\0') {
              if (DAT_00a6ed0e == '\0') goto LAB_004316ef;
              uVar13 = 0x314d3241;
              uVar12 = 0x9a;
            }
            else {
              uVar13 = 0x434f5441;
              uVar12 = 0xb5;
            }
            (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,uVar12,uVar13);
          }
LAB_004316ef:
          iVar11 = DAT_0086bbe8 + 1;
          DAT_0086bbe8 = iVar11;
          if (DAT_00861a0c != 0) {
            iVar6 = *(int *)(param_1 + 0x18b960);
            iVar5 = 1 - iVar6;
            *(int *)(param_1 + 0x18b960) = iVar5;
            *(undefined4 *)(param_1 + 0x18b930) = *(undefined4 *)(param_1 + 0x18b954 + iVar5 * 4);
            if (*(int *)(param_1 + 0x18b940) < 3) {
              *(undefined4 *)(param_1 + 0x18b940) = 3;
            }
            *(undefined4 *)(param_1 + 0x18b108) =
                 *(undefined4 *)(param_1 + 0x18b954 + *(int *)(param_1 + 0x18b960) * 4);
            if (*(int *)(param_1 + 0x18b110) < 5) {
              *(undefined4 *)(param_1 + 0x18b110) = 5;
            }
            *(undefined4 *)(iVar6 * 0xbc + 0x18b7c4 + param_1) = 1;
            if ((10 < iVar11) && (*(int *)(param_1 + 0x18bab8) < 1)) {
              iVar6 = (int)((ulonglong)((longlong)iVar11 * -0x66666667) >> 0x20);
              DAT_0086bbe8 = iVar11 + ((iVar6 >> 2) - (iVar6 >> 0x1f)) * 10;
              *(undefined4 *)(param_1 + 0x18b590) = 8;
            }
          }
          cVar4 = FUN_00432460();
          if ((cVar4 != '\0') && (*(int *)(param_1 + 0x18babc) != 0)) {
            if ((*(int *)(*piVar3 + 0xc) == 0) ||
               (*(char *)(*(int *)(*piVar3 + 0xc) + 0xa0) == '\0')) {
              *(undefined4 *)(param_1 + 0x18babc) = 0;
            }
            else {
              uVar12 = FUN_00454aa0();
              uVar13 = FUN_00454aa0();
              (**(code **)(*DAT_00a6ed00 + 0x88))(DAT_00a6ed00,uVar13,0,uVar12,0,1);
              piVar7 = piStack_a8;
            }
          }
        }
        iVar11 = *(int *)(*piVar7 + 0x20);
        FUN_0042c1e0(iVar11,*(undefined4 *)(*piVar7 + 0x28),piVar7[-0x80]);
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0xfc) = *(undefined4 *)(param_1 + 0x18aef8);
        }
        FUN_0042ce20();
        if (DAT_008b8270 == 0) {
          FUN_004348f0(piVar14);
          if (((*(char *)((int)piVar7 + -0x82) != '\0') && (piVar7[-6] != 0)) &&
             ((*(uint *)(piVar7[-6] + 0x8c) & 0xff000000) != 0)) {
            FUN_00432bd0();
            FUN_0041ced0(1);
            if (DAT_00a6ec05 != '\0') {
              DAT_00a6ec05 = '\0';
              (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x1c,0);
            }
            FUN_0041d120(0);
            iVar11 = *(int *)(piVar7[-6] + 0x8c);
            if (DAT_00a6ec90 != iVar11) {
              DAT_00a6ec90 = iVar11;
              (**(code **)(*DAT_00a6ed00 + 0xe4))
                        (DAT_00a6ed00,0x3c,*(undefined4 *)(piVar7[-6] + 0x8c));
            }
            iVar11 = FUN_00432310();
            uStack_ac = 0;
            *(int *)(param_1 + 0x180284) = iVar11;
            *(undefined4 *)(param_1 + 0x18027c) = *(undefined4 *)(iVar11 + 0x14c);
            FUN_00433ca0(&uStack_ac);
            FUN_004329b0();
            iVar11 = DAT_00a6ef08;
            if (DAT_00a6ef08 != DAT_00a6ef20) {
              (**(code **)(**(int **)(DAT_00a6ef08 + 8) + 0x14))(*(int **)(DAT_00a6ef08 + 8));
              DAT_00a6ef20 = iVar11;
            }
            *(undefined4 *)(param_1 + 0x180260) = *(undefined4 *)(param_1 + 0x18af7c);
            (**(code **)(*DAT_00a6ed00 + 0x15c))(DAT_00a6ed00,*(undefined4 *)(param_1 + 0x18af7c));
            uStack_2c = 0;
            uStack_30 = 0;
            *(undefined4 *)(param_1 + 0x180268) = 0xffffffff;
            uStack_34 = 0;
            *(undefined4 *)(param_1 + 0x180264) = 0xffffffff;
            uStack_38 = 0;
            *(undefined4 *)(param_1 + 0x18026c) = 0xffffffff;
            uStack_40 = 0;
            *(undefined4 *)(param_1 + 0x180270) = 0xffffffff;
            uStack_44 = 0;
            uStack_48 = 0;
            uStack_4c = 0;
            uStack_54 = 0;
            uStack_58 = 0;
            uStack_5c = 0;
            uStack_60 = 0;
            uStack_28 = 0x3f800000;
            uStack_3c = 0x3f800000;
            uStack_50 = 0x3f800000;
            uStack_64 = 0x3f800000;
            (**(code **)(*DAT_00a6ed00 + 0xb0))(DAT_00a6ed00,3,&uStack_64);
            (**(code **)(*DAT_00a6ed00 + 0xb0))(DAT_00a6ed00,2,afStack_70);
            (**(code **)(*DAT_00a6ed00 + 0xb0))(DAT_00a6ed00,0x100,&fStack_7c);
            FUN_0042ba20();
            iVar11 = DAT_00a6eefc;
            if (DAT_00a6eefc != DAT_00a6ef20) {
              (**(code **)(**(int **)(DAT_00a6eefc + 8) + 0x14))(*(int **)(DAT_00a6eefc + 8));
              DAT_00a6ef20 = iVar11;
            }
          }
        }
        else {
          if ((char)piVar7[-0x7e] == '\0') {
            FUN_0042df50(piVar14,0,0);
          }
          else {
            FUN_0042df50(piVar14,DAT_008b8042,DAT_008b8042);
            if (DAT_008619e8 != 0) {
              if (DAT_00a6ed0d == '\0') {
                if (DAT_00a6ed0e != '\0') {
                  (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x9a,0x304d3241);
                }
              }
              else {
                (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0xb5,0);
              }
            }
          }
          if (((char)piVar7[-0x7e] != '\0') && (cVar4 = FUN_00432460(), cVar4 != '\0')) {
            FUN_00434720();
            iVar11 = (**(code **)(**(int **)(param_1 + 0x18af78) + 0x24))
                               (*(int **)(param_1 + 0x18af78),0,"postfx_editor_vector");
            piVar14 = piVar9;
            if (iVar11 != 0) {
              (**(code **)(**(int **)(param_1 + 0x18af78) + 0x90))
                        (*(int **)(param_1 + 0x18af78),"postfx_editor_vector",param_1 + 0x18b974,4);
              piVar14 = piVar9;
            }
            piVar9 = *(int **)(param_1 + 0x18af78);
            if (*(int *)(param_1 + 0x18bab8) < 1) {
              (**(code **)(*piVar9 + 0x78))(piVar9,"g_HDR_frameTime",local_a4);
            }
            else {
              (**(code **)(*piVar9 + 0x78))(piVar9,"g_HDR_frameTime",0x3f800000);
              *(int *)(param_1 + 0x18bab8) = *(int *)(param_1 + 0x18bab8) + -1;
            }
            piVar9 = piVar14;
            FUN_004305a0(*piVar14,afStack_70 + -0x10);
            local_a4 = _DAT_00861970;
            local_a0 = _DAT_00861970;
            fStack_9c = _DAT_00861970;
            fStack_98 = _DAT_00861970;
            (**(code **)(**(int **)(param_1 + 0x18af78) + 0x88))
                      (*(int **)(param_1 + 0x18af78),"output_gamma",&local_a4);
            puStack_90 = (undefined *)(1.0 / _DAT_00861970);
            puStack_8c = puStack_90;
            puStack_88 = puStack_90;
            puStack_84 = puStack_90;
            (**(code **)(**(int **)(param_1 + 0x18af78) + 0x88))
                      (*(int **)(param_1 + 0x18af78),"output_gamma_inv",&puStack_90);
            iVar6 = *(int *)(*piVar14 + 0x18) - *(int *)(*piVar14 + 0x14) >> 2;
            iVar11 = 0;
            if (0 < iVar6) {
              do {
                FUN_0042c9d0(*piStack_a8,*(undefined4 *)(*(int *)(*piStack_a8 + 0x14) + iVar11 * 4))
                ;
                iVar11 = iVar11 + 1;
              } while (iVar11 < iVar6);
            }
            iVar11 = DAT_00a6eefc;
            if (DAT_00a6eefc != DAT_00a6ef20) {
              (**(code **)(**(int **)(DAT_00a6eefc + 8) + 0x14))(*(int **)(DAT_00a6eefc + 8));
              DAT_00a6ef20 = iVar11;
            }
            if (DAT_00a6f0dc != '\0') {
              iVar11 = 0;
              do {
                FUN_0041cf00(iVar11,0,(&DAT_00a6ee94)[iVar11],0);
                iVar11 = iVar11 + 1;
              } while (iVar11 < 0x10);
              DAT_00a6f0dc = '\0';
            }
            *(undefined1 *)(param_1 + 0x18bac1) = 0;
            piVar7 = piStack_a8;
          }
          if (((*(char *)((int)piVar3 + -0x82) != '\0') && (iVar11 = piVar3[-6], iVar11 != 0)) &&
             ((*(uint *)(iVar11 + 0x8c) & 0xff000000) != 0)) {
            afStack_70[0] = (float)*(byte *)(iVar11 + 0x8f) / 255.0;
            iStack_1c = piVar3[-0x79];
            iStack_10 = piVar3[-0x76];
            fStack_7c = (float)*(byte *)(iVar11 + 0x8e) / 255.0;
            iStack_18 = piVar3[-0x78];
            fStack_78 = (float)*(byte *)(iVar11 + 0x8d) / 255.0;
            uStack_ac = (uint)*(byte *)(iVar11 + 0x8c);
            iStack_14 = piVar3[-0x77];
            fStack_74 = (float)uStack_ac / 255.0;
            iStack_c = piVar3[-0x75];
            iStack_8 = piVar3[-0x74];
            (**(code **)(*DAT_00a6ed00 + 0xbc))(DAT_00a6ed00,&iStack_1c);
            FUN_00434720();
            FUN_0041ced0(1);
            uVar12 = (**(code **)(**(int **)(param_1 + 0x18af78) + 0x34))
                               (*(int **)(param_1 + 0x18af78),"postFX_TrueColor");
            *(undefined4 *)(param_1 + 0x180280) = uVar12;
            (**(code **)(**(int **)(param_1 + 0x18af78) + 0xe8))
                      (*(int **)(param_1 + 0x18af78),uVar12);
            (**(code **)(**(int **)(param_1 + 0x18af78) + 0xfc))
                      (*(int **)(param_1 + 0x18af78),&uStack_ac,7);
            (**(code **)(**(int **)(param_1 + 0x18af78) + 0x100))(*(int **)(param_1 + 0x18af78),0);
            (**(code **)(**(int **)(param_1 + 0x18af78) + 0x88))
                      (*(int **)(param_1 + 0x18af78),"color_value",&piStack_a8);
            (**(code **)(**(int **)(param_1 + 0x18af78) + 0x104))(*(int **)(param_1 + 0x18af78));
            FUN_0042ba20();
            (**(code **)(**(int **)(param_1 + 0x18af78) + 0x108))(*(int **)(param_1 + 0x18af78));
            (**(code **)(**(int **)(param_1 + 0x18af78) + 0x10c))(*(int **)(param_1 + 0x18af78));
            iVar11 = DAT_00a6eefc;
            if (DAT_00a6eefc != DAT_00a6ef20) {
              (**(code **)(**(int **)(DAT_00a6eefc + 8) + 0x14))(*(int **)(DAT_00a6eefc + 8));
              DAT_00a6ef20 = iVar11;
            }
            FUN_0041e090();
            *(undefined1 *)(param_1 + 0x18bac1) = 0;
          }
        }
        piStack_a8 = piVar7 + 0xac;
        local_a0 = (float)((int)local_a0 + -1);
      } while (local_a0 != 0.0);
    }
    FUN_0042c1e0(0,0,0xffffffff);
    (**(code **)(*DAT_00a6ed00 + 400))(DAT_00a6ed00,0,0,0,0);
    if (DAT_00a6ec04 != '\0') {
      (**(code **)(*DAT_00a6ed00 + 0xa8))(DAT_00a6ed00);
      DAT_00a6ec04 = '\0';
    }
  }
  if (param_2 != 0) {
    FUN_0040a660(param_2);
  }
  if (local_a0 != 0.0) {
    piVar9 = (int *)(param_1 + 0x1804f0);
    fVar10 = local_a0;
    do {
      if (piVar9[-1] != *piVar9) {
        *piVar9 = piVar9[-1];
      }
      piVar9 = piVar9 + 0xac;
      fVar10 = (float)((int)fVar10 + -1);
    } while (fVar10 != 0.0);
  }
  cVar4 = FUN_004162d0();
  if (cVar4 != '\0') {
    puStack_90 = &DAT_00b71b00;
    puStack_8c = (undefined *)0x0;
    FUN_00441450();
  }
  return 1;
}

