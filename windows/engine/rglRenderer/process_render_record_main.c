// rglRenderer::process_render_record_main(rglRender_context const*, int, rglMatrix_frame const&, rglMatrix_frame const&, bool)  Windows 0x42d3b0

void __thiscall
FUN_0042d3b0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,char param_6)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  FILE *_File;
  int iVar8;
  int iVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  float10 fVar14;
  int unaff_retaddr;
  int *piVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int local_f4;
  uint local_f0;
  int local_ec;
  float local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  float local_d4;
  float local_d0;
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [52];
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [56];
  undefined4 uStack_14;
  
  iVar1 = *(int *)(*(int *)(param_2 + 0x208) + param_3 * 4);
  if (*(char *)(param_2 + 0x1a3) != '\0') {
    uVar12 = *(uint *)(*(int *)(*(int *)(iVar1 + 0x928) + 4) + 0xa4);
    if ((uVar12 & 0x10100) != 0) {
      return;
    }
    if ((uVar12 & 0x1c) != 0) {
      return;
    }
  }
  iVar9 = *(int *)(*(int *)(iVar1 + 0x928) + 4);
  iVar11 = *(int *)(*(int *)(param_2 + 0x22c) + 4);
  local_dc = param_1;
  if ((*(uint *)(*(int *)(iVar9 + 0x14c) + 0xa0) & 0x100) != 0) {
    if (*(int *)(*(int *)(param_2 + 0x22c) + 0x24) == 0) {
      return;
    }
    if ((((*(int *)(param_1 + 0x18bacc) != 0) && (iVar11 != 0)) &&
        (*(char *)(iVar11 + 0xa0) != '\0')) &&
       (((*(byte *)(iVar9 + 0xa4) & 4) != 0 &&
        (*(int *)(param_1 + 0x1802ac) != *(int *)(param_1 + 0x180278))))) {
      iVar9 = *(int *)(param_1 + 0x1802a8);
      *(int *)(param_1 + 0x1802ac) = *(int *)(param_1 + 0x180278);
      if (iVar9 == 0) {
LAB_0042d4be:
        uVar4 = FUN_00440ab0(*(int *)(iVar11 + 0xb4) / 2,*(int *)(iVar11 + 0xb8) / 2,0x16,1,0,0);
        *(undefined4 *)(param_1 + 0x1802a8) = uVar4;
      }
      else if ((*(int *)(iVar9 + 0xb4) != *(int *)(iVar11 + 0xb4) / 2) ||
              (*(int *)(iVar9 + 0xb8) != *(int *)(iVar11 + 0xb8) / 2)) {
        if (iVar9 != 0) {
          FUN_0043b090(iVar9);
        }
        goto LAB_0042d4be;
      }
      if (*(char *)(*(int *)(param_1 + 0x1802a8) + 0xa0) != '\0') {
        uVar4 = *(undefined4 *)(param_1 + 0x18bacc);
        uVar2 = *(undefined4 *)(param_1 + 0x18bad0);
        FUN_0042c1e0(0,0,0xffffffff);
        uVar18 = 1;
        uVar17 = 0;
        uVar5 = FUN_00454aa0(0,1);
        uVar16 = 0;
        uVar6 = FUN_00454aa0(0,uVar5);
        FUN_004328f0(uVar6,uVar16,uVar5,uVar17,uVar18);
        FUN_0042c1e0(uVar4,uVar2,0xffffffff);
      }
    }
  }
  if (((*(char *)(param_2 + 0x1a2) == '\0') && (*(int *)(param_2 + 0x1a4) == 0)) &&
     (*(char *)(param_2 + 0x1a3) == '\0')) {
    iVar9 = *(int *)(*(int *)(iVar1 + 0x928) + 4);
    local_d8 = iVar9;
    if (*(int *)(param_1 + 0x180284) != iVar9) {
      *(int *)(param_1 + 0x180284) = iVar9;
      if (((*(int *)(param_2 + 0x200) == 0) || (*(char *)(*(int *)(param_2 + 0x200) + 0x10) == '\0')
          ) || ((*(byte *)(iVar9 + 0xa4) & 1) != 0)) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
      FUN_004337b0(uVar4);
      FUN_00433dd0();
      if (*(int *)(iVar9 + 0x150) != 0) {
        FUN_00433870(*(int *)(iVar9 + 0x150),*(undefined4 *)(*(int *)(iVar1 + 0x928) + 0x20));
      }
      if (*(int *)(iVar9 + 0x154) != 0) {
        FUN_004338f0(*(int *)(iVar9 + 0x154),*(undefined4 *)(*(int *)(iVar1 + 0x928) + 0x20));
      }
      if (*(int *)(iVar9 + 0x158) != 0) {
        FUN_00433930(*(int *)(iVar9 + 0x158),*(undefined4 *)(*(int *)(iVar1 + 0x928) + 0x20));
      }
      if (*(int *)(iVar9 + 0x160) != 0) {
        FUN_00433970(*(int *)(iVar9 + 0x160),*(undefined4 *)(*(int *)(iVar1 + 0x928) + 0x20));
      }
      iVar11 = *(int *)(iVar9 + 0x15c);
      if (iVar11 != 0) {
        if ((*(byte *)(iVar11 + 0xac) & 0x40) == 0) {
          FUN_004339b0(iVar11,*(undefined4 *)(*(int *)(iVar1 + 0x928) + 0x20));
        }
        else {
          FUN_00433a20(iVar11);
        }
      }
      if ((*(uint *)(*(int *)(iVar9 + 0x14c) + 0xa0) & 0x100) != 0) {
        FUN_004339f0(*(undefined4 *)(*(int *)(param_2 + 0x22c) + 0x24));
      }
    }
    iVar11 = *(int *)(iVar9 + 0x14c);
    local_f4 = 0;
    local_e0 = iVar11;
    if ((*(char *)(param_2 + 0x1a0) != '\0') && ((*(byte *)(iVar11 + 0xa0) & 0x80) == 0)) {
      local_d4 = *(float *)(*(int *)(iVar1 + 0x928) + 0x1c);
      local_d4 = local_d4 * local_d4;
      iVar9 = 0;
      local_e4 = 0;
      local_f0 = 0;
      local_ec = 0;
      if (*(int *)(param_2 + 0x1ec) - *(int *)(param_2 + 0x1e8) >> 2 != 0) {
        do {
          if (9 < local_ec) break;
          piVar15 = *(int **)(*(int *)(param_2 + 0x1e8) + local_f0 * 4);
          if (*piVar15 == 0) {
            FUN_00410ae0(piVar15 + 9,&local_d0,(float *)(*(int *)(iVar1 + 0x928) + 0x80));
            fVar14 = (float10)FUN_00410a80();
            local_e8 = (float)fVar14;
            if ((local_e8 - local_d4 < (float)piVar15[0x15] * (float)piVar15[0x15]) ||
               ((*(uint *)(*(int *)(local_d8 + 0x14c) + 0xa0) & 0x2000) != 0)) {
              bVar3 = false;
              local_e8 = ((float)piVar15[2] + (float)piVar15[1] + (float)piVar15[3]) / local_e8;
              iVar11 = local_f4;
              iVar9 = local_f4;
              do {
                iVar9 = iVar9 + -1;
                if (iVar9 < 0) break;
                if ((float)(&DAT_0086bbcc)[iVar9] <= local_e8) {
                  iVar11 = iVar9;
                }
                else {
                  bVar3 = true;
                }
              } while (!bVar3);
              if (iVar11 < 4) {
                iVar9 = 3;
                if (iVar11 < 3) {
                  if (3 < 3 - iVar11) {
                    iVar8 = (-iVar11 - 1U >> 2) + 1;
                    iVar7 = 0;
                    iVar9 = iVar8 * -4 + 3;
                    do {
                      *(undefined4 *)((int)&DAT_0086bbd8 + iVar7) =
                           *(undefined4 *)((int)&DAT_0086bbd4 + iVar7);
                      *(undefined4 *)((int)&DAT_0086bbc8 + iVar7) =
                           *(undefined4 *)((int)&DAT_0086bbc4 + iVar7);
                      *(undefined4 *)((int)&DAT_0086bbd4 + iVar7) =
                           *(undefined4 *)((int)&DAT_0086bbd0 + iVar7);
                      *(undefined4 *)((int)&DAT_0086bbc4 + iVar7) =
                           *(undefined4 *)((int)&DAT_0086bbc0 + iVar7);
                      *(undefined4 *)((int)&DAT_0086bbd0 + iVar7) =
                           *(undefined4 *)((int)&DAT_0086bbcc + iVar7);
                      *(undefined4 *)((int)&DAT_0086bbc0 + iVar7) =
                           *(undefined4 *)((int)&DAT_0086bbbc + iVar7);
                      *(undefined4 *)((int)&DAT_0086bbcc + iVar7) =
                           *(undefined4 *)((int)&DAT_0086bbc8 + iVar7);
                      *(undefined4 *)((int)&DAT_0086bbbc + iVar7) =
                           *(undefined4 *)((int)&DAT_0086bbb8 + iVar7);
                      iVar7 = iVar7 + -0x10;
                      iVar8 = iVar8 + -1;
                    } while (iVar8 != 0);
                  }
                  for (; iVar11 < iVar9; iVar9 = iVar9 + -1) {
                    (&DAT_0086bbcc)[iVar9] = (&DAT_0086bbc8)[iVar9];
                    (&DAT_0086bbbc)[iVar9] = (&DAT_0086bbb8)[iVar9];
                  }
                }
                (&DAT_0086bbcc)[iVar11] = local_e8;
                local_f4 = local_f4 + 1;
                (&DAT_0086bbbc)[iVar11] = local_ec;
                if (3 < local_f4) {
                  local_f4 = 4;
                }
                local_e4 = local_e4 + 1;
                param_1 = local_dc;
              }
            }
            local_ec = local_ec + 1;
            iVar9 = local_e4;
            iVar11 = local_e0;
          }
          local_f0 = local_f0 + 1;
        } while (local_f0 < (uint)(*(int *)(param_2 + 0x1ec) - *(int *)(param_2 + 0x1e8) >> 2));
      }
      if (iVar9 < 4) {
        puVar13 = &DAT_0086bbbc + iVar9;
        for (iVar7 = 4 - iVar9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar13 = 9;
          puVar13 = puVar13 + 1;
        }
      }
      FUN_00433b70(local_f4,&DAT_0086bbbc);
    }
    if (DAT_00a6ecc4 != local_f4) {
      DAT_00a6ecc4 = local_f4;
      (**(code **)(*DAT_008b84b4 + 0x68))(DAT_008b84b4,DAT_00a6f05c,local_f4);
    }
  }
  else {
    iVar9 = *(int *)(*(int *)(iVar1 + 0x928) + 4);
    if (*(int *)(param_2 + 0x1a4) == 0) {
      if (*(char *)(param_2 + 0x1a2) == '\0') {
        if ((*(uint *)(*(int *)(iVar9 + 0x14c) + 0xa0) & 0x80000000) == 0) {
          iVar11 = *(int *)(param_1 + 0x1802a4);
        }
        else {
          iVar11 = *(int *)(param_1 + 0x1802a0);
        }
      }
      else {
        uVar12 = *(uint *)(*(int *)(iVar9 + 0x14c) + 0xa0);
        if ((uVar12 & 0x80000000) == 0) {
          if ((uVar12 & 0x8000) == 0) {
            iVar11 = *(int *)(param_1 + 0x18028c);
          }
          else {
            iVar11 = *(int *)(param_1 + 0x180294);
          }
        }
        else {
          iVar11 = *(int *)(param_1 + 0x180290);
        }
      }
    }
    else if ((*(uint *)(*(int *)(iVar9 + 0x14c) + 0xa0) & 0x80000000) == 0) {
      iVar11 = *(int *)(param_1 + 0x180298);
    }
    else {
      iVar11 = *(int *)(param_1 + 0x18029c);
    }
    if ((*(int *)(param_2 + 0x1a4) == 0) && (*(int *)(iVar9 + 0x150) != 0)) {
      FUN_004338b0(*(int *)(iVar9 + 0x150));
    }
  }
  if (*(int *)(param_1 + 0x18027c) != iVar11) {
    *(int *)(param_1 + 0x18027c) = iVar11;
    iVar9 = 0;
    if (((*(byte *)(*(int *)(iVar11 + 0x348) + 0xa4) & 1) == 0) || (DAT_008b8043 == '\0')) {
      if (((*(uint *)(iVar11 + 0xa0) & 0x1000) == 0) || (DAT_0086196c == 2)) {
        if (param_6 != '\0') {
          iVar9 = (DAT_00a6ed0d != '\0') + 1;
        }
      }
      else {
        iVar9 = 3;
      }
    }
    else {
      iVar9 = 4;
    }
    iVar9 = *(int *)(*(int *)(iVar11 + 0x348) + 0xa8 + iVar9 * 4);
    if (*(int *)(param_1 + 0x180280) != iVar9) {
      if (*(int *)(param_1 + 0x180280) != 0) {
        (**(code **)(*DAT_008b84b4 + 0x108))(DAT_008b84b4);
        (**(code **)(*DAT_008b84b4 + 0x10c))(DAT_008b84b4);
      }
      *(int *)(param_1 + 0x180280) = iVar9;
      (**(code **)(*DAT_008b84b4 + 0xe8))(DAT_008b84b4,iVar9);
      (**(code **)(*DAT_008b84b4 + 0xfc))(DAT_008b84b4,&local_e8,7);
      (**(code **)(*DAT_008b84b4 + 0x100))(DAT_008b84b4,0);
    }
  }
  FUN_00433bd0(*(int *)(iVar1 + 0x928) + 0xb0);
  FUN_00433740(*(undefined4 *)(*(int *)(iVar1 + 0x928) + 0x24));
  cVar10 = *(char *)(*(int *)(iVar1 + 0x928) + 0x28);
  if (DAT_00a6ecb0 != cVar10) {
    DAT_00a6ecb0 = cVar10;
    (**(code **)(*DAT_008b84b4 + 0x58))(DAT_008b84b4,DAT_00a6f0c4,cVar10);
  }
  FUN_00432e50(param_2,iVar1,auStack_80);
  if (((*(uint *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x928) + 4) + 0x14c) + 0xa0) & 0x100) != 0) &&
     (*(int *)(param_2 + 0x38) != 0)) {
    D3DXMatrixMultiply(auStack_c0,auStack_80,param_2 + 0x270);
    D3DXMatrixMultiply(auStack_4c,auStack_cc,param_2 + 0x230);
    (**(code **)(*DAT_008b84b4 + 0xb0))(DAT_008b84b4,DAT_00a6f09c,auStack_58);
  }
  (**(code **)(*DAT_008b84b4 + 0xb0))(DAT_008b84b4,DAT_00a6f07c,auStack_80);
  D3DXMatrixMultiply(auStack_cc,auStack_8c);
  (**(code **)(*DAT_008b84b4 + 0xb0))(DAT_008b84b4,DAT_00a6f06c,&local_d8);
  piVar15 = &local_e4;
  D3DXMatrixMultiply(auStack_64,piVar15,uStack_14);
  (**(code **)(*DAT_008b84b4 + 0xb0))(DAT_008b84b4,DAT_00a6f064,auStack_70);
  if ((*(uint *)(*(int *)(param_1 + 0x18027c) + 0xa0) & 0x80000000) != 0) {
    iVar1 = *(int *)(iVar1 + 0x928);
    if (*(int *)(iVar1 + 0x114) == 0) {
      (**(code **)(*DAT_008b84b4 + 0xb8))
                (DAT_008b84b4,DAT_00a6f0a4,*(undefined4 *)(param_1 + 0x180288),0x20);
    }
    else {
      (**(code **)(*DAT_008b84b4 + 0xb8))
                (DAT_008b84b4,DAT_00a6f0a4,*(undefined4 *)(iVar1 + 0x114),
                 *(undefined4 *)(iVar1 + 0x110));
    }
  }
  FUN_00433a50(piVar15[0x24a] + 0x14);
  FUN_00433ae0(piVar15[0x24a] + 0x18);
  FUN_00434070();
  iVar1 = piVar15[0x24a];
  if (((DAT_00861a18 == 0) || ((*(uint *)(*(int *)(param_1 + 0x18027c) + 0xa0) & 0x2000) == 0)) ||
     (piVar15[0x24e] - piVar15[0x24d] >> 2 == 0)) {
    cVar10 = '\0';
  }
  else {
    cVar10 = '\x01';
  }
  FUN_004347f0(*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x38),
               *(undefined4 *)(iVar1 + 0x34),cVar10);
  iVar9 = *(int *)(iVar1 + 0x48);
  if (*(int *)(unaff_retaddr + 0x180268) != iVar9) {
    *(int *)(unaff_retaddr + 0x180268) = iVar9;
    (**(code **)(*DAT_00a6ed00 + 0x1a0))
              (DAT_00a6ed00,*(undefined4 *)(iVar9 * 0xd4 + 0x180144 + unaff_retaddr));
  }
  iVar9 = piVar15[0x24a];
  if (*(char *)(iVar9 + 0x28) == '\0') {
    if (cVar10 == '\0') goto LAB_0042ddbf;
  }
  else if (cVar10 == '\0') {
    *(undefined4 *)(iVar9 + 0xdc) = 0;
    *(undefined4 *)(iVar9 + 0xec) = 0;
    *(undefined4 *)(iVar9 + 0xfc) = 0;
    *(undefined4 *)(iVar9 + 0x10c) = 0x3f800000;
    (**(code **)(*DAT_008b84b4 + 0xb0))(DAT_008b84b4,DAT_00a6f0cc,iVar9 + 0xd0);
LAB_0042ddbf:
    if (*(char *)(unaff_retaddr + 0x1c) != '\0') {
      (**(code **)(*DAT_00a6ed00 + 400))(DAT_00a6ed00,1,0,0,0);
      (**(code **)(*DAT_00a6ed00 + 0x198))(DAT_00a6ed00,0,1);
      (**(code **)(*DAT_00a6ed00 + 0x198))(DAT_00a6ed00,1,1);
      *(undefined1 *)(unaff_retaddr + 0x1c) = 0;
      *(undefined4 *)(unaff_retaddr + 0x20) = 0xffffffff;
    }
    goto LAB_0042de10;
  }
  uVar12 = piVar15[0x24e] - piVar15[0x24d] >> 2;
  if (*(uint *)(unaff_retaddr + 0x20) != uVar12) {
    iVar9 = (**(code **)(*DAT_00a6ed00 + 0x198))(DAT_00a6ed00,0,uVar12 | 0x40000000);
    if (iVar9 < 0) goto LAB_0042defc;
    *(uint *)(unaff_retaddr + 0x20) = uVar12;
  }
  iVar9 = (**(code **)(*DAT_00a6ed00 + 400))
                    (DAT_00a6ed00,1,*(undefined4 *)(unaff_retaddr + 0x18af94),
                     ((*(int *)piVar15[0x24d] - unaff_retaddr) + -0x24 >> 2) * 4,0x30);
  if ((-1 < iVar9) &&
     ((*(char *)(unaff_retaddr + 0x1c) != '\0' ||
      (iVar9 = (**(code **)(*DAT_00a6ed00 + 0x198))(DAT_00a6ed00,1,0x80000001), -1 < iVar9)))) {
    *(undefined1 *)(unaff_retaddr + 0x1c) = 1;
LAB_0042de10:
    (**(code **)(*DAT_008b84b4 + 0x104))(DAT_008b84b4);
    (**(code **)(*DAT_00a6ed00 + 0x148))
              (DAT_00a6ed00,4,*(undefined4 *)(iVar1 + 0x3c),0,*(undefined4 *)(iVar1 + 0x918),
               *(undefined4 *)(iVar1 + 0x4c),*(int *)(iVar1 + 0x91c) / 3);
    return;
  }
LAB_0042defc:
  DAT_00861a18 = 0;
  _File = (FILE *)FUN_004dd0c0("rgl_config.txt",&DAT_007c07e4);
  FUN_00404550(_File);
  _fclose(_File);
  FUN_0043e550();
  return;
}

