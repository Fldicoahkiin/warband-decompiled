// FUN_00415f90  Windows 0x415f90

void __thiscall FUN_00415f90(int *param_1,int *param_2)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *unaff_retaddr;
  undefined1 auStack_8e [138];
  undefined4 uStack_4;
  
  FUN_00452e40();
  puVar1 = (uint *)(param_1 + 0x12);
  (**(code **)(*param_2 + 0x4c))(puVar1);
  iVar3 = FUN_00623e32(-(uint)((int)((ulonglong)*puVar1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)*puVar1 * 4));
  iVar6 = 0;
  param_1[0x11] = iVar3;
  if (0 < (int)*puVar1) {
    do {
      (**(code **)(*unaff_retaddr + 0x54))(auStack_8e + -6);
      cVar2 = FUN_00453050("sphere");
      if (cVar2 == '\0') {
        cVar2 = FUN_00453050("capsule");
        if (cVar2 == '\0') {
          cVar2 = FUN_00453050(&DAT_007c1368);
          if (cVar2 == '\0') {
            cVar2 = FUN_00453050("manifold");
            if (cVar2 == '\0') {
              uVar5 = FUN_00452f30();
              FUN_00455da0("unrecognized body  %s \n",uVar5);
            }
            else {
              iVar3 = FUN_00624936(0x74);
              if (iVar3 == 0) {
                *(undefined4 *)(param_1[0x11] + iVar6 * 4) = 0;
              }
              else {
                uVar5 = FUN_00414600();
                *(undefined4 *)(param_1[0x11] + iVar6 * 4) = uVar5;
              }
            }
          }
          else {
            puVar4 = (undefined4 *)FUN_00624936(0x11c);
            if (puVar4 == (undefined4 *)0x0) {
              *(undefined4 *)(param_1[0x11] + iVar6 * 4) = 0;
            }
            else {
              FUN_00410da0();
              *puVar4 = rglQuad::vftable;
              puVar4[0x45] = 0;
              puVar4[0x46] = 0xffffffff;
              *(undefined4 **)(param_1[0x11] + iVar6 * 4) = puVar4;
            }
          }
        }
        else {
          puVar4 = (undefined4 *)FUN_00624936(0x88);
          if (puVar4 == (undefined4 *)0x0) {
            *(undefined4 *)(param_1[0x11] + iVar6 * 4) = 0;
          }
          else {
            FUN_00410da0();
            *puVar4 = rglCapsule::vftable;
            *(undefined4 **)(param_1[0x11] + iVar6 * 4) = puVar4;
          }
        }
      }
      else {
        puVar4 = (undefined4 *)FUN_00624936(0x68);
        if (puVar4 == (undefined4 *)0x0) {
          *(undefined4 *)(param_1[0x11] + iVar6 * 4) = 0;
        }
        else {
          FUN_00410da0();
          *puVar4 = rglSphere::vftable;
          *(undefined4 **)(param_1[0x11] + iVar6 * 4) = puVar4;
        }
      }
      (**(code **)(**(int **)(param_1[0x11] + iVar6 * 4) + 0xc))(uStack_4);
      iVar3 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      *(int **)(*(int *)(param_1[0x11] + iVar3) + 0x20) = param_1;
    } while (iVar6 < (int)*puVar1);
  }
  (**(code **)(*param_1 + 0x38))();
  FUN_00452ed0();
  return;
}

