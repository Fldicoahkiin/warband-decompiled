// FUN_0040b880  Windows 0x40b880

int __fastcall FUN_0040b880(int param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  int *piStack_19c;
  undefined4 *puStack_198;
  int *piStack_194;
  uint uStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_154 [340];
  
  piStack_194 = *(int **)(param_1 + 0x58);
  uVar4 = 0;
  uStack_17c = 0;
  uStack_184 = 0;
  uStack_188 = (int *)0x0;
  piStack_18c = (int *)0x208;
  uStack_190 = 0x2580;
  puStack_198 = (undefined4 *)0x40b8a9;
  puStack_180 = (undefined4 *)(param_1 + 0x60);
  iVar1 = (**(code **)(*piStack_194 + 0x68))();
  if (-1 < iVar1) {
    piStack_19c = *(int **)(param_1 + 0x58);
    puStack_198 = &uStack_184;
    uStack_184 = 0;
    uStack_188 = (int *)CONCAT13(1,(undefined3)uStack_188);
    iVar1 = (**(code **)(*piStack_19c + 0x18))();
    if (-1 < iVar1) {
      uStack_188 = (int *)0x0;
      (**(code **)(**(int **)(param_1 + 0x58) + 0x1c))(*(int **)(param_1 + 0x58),auStack_154);
      (**(code **)(**(int **)(param_1 + 0x58) + 0x20))(*(int **)(param_1 + 0x58),0,&piStack_18c);
      iVar1 = (**(code **)(**(int **)(param_1 + 0x58) + 0x98))
                        (*(int **)(param_1 + 0x58),0,&piStack_19c);
      if (-1 < iVar1) {
        (**(code **)(*uStack_188 + 0x30))(uStack_188,auStack_154 + -0x20);
        iVar1 = (**(code **)(*piStack_194 + 0x28))
                          (piStack_194,uStack_158,uStack_15c,puStack_180,0x80001,1,uStack_17c);
        if (iVar1 < 0) {
          uStack_190 = uStack_190 & 0xffffff;
        }
        if (uStack_188 != (int *)0x0) {
          (**(code **)(*uStack_188 + 8))(uStack_188);
          uStack_188 = (int *)0x0;
        }
      }
      if (piStack_18c != (int *)0x0) {
        (**(code **)(*piStack_18c + 8))(piStack_18c);
        piStack_18c = (int *)0x0;
      }
    }
    do {
      (**(code **)(**(int **)(param_1 + 0x58) + 0xf0))(*(int **)(param_1 + 0x58));
      piVar2 = *(int **)(param_1 + 0x58);
      (**(code **)(*piVar2 + 0x104))(piVar2,0,*(undefined4 *)(param_1 + 0x5c));
      cVar7 = (char)((uint)piVar2 >> 0x18);
      (**(code **)(**(int **)(param_1 + 0x58) + 0xe4))
                (*(int **)(param_1 + 0x58),7,(*(byte *)(param_1 + 0x54) & 4) != 0);
      piVar2 = *(int **)(param_1 + 0x58);
      pcVar3 = *(code **)(*piVar2 + 0xe4);
      if (cVar7 == '\0') {
        uVar6 = 0;
        uVar5 = 0x1b;
      }
      else {
        (*pcVar3)(piVar2,0x1b,1);
        (**(code **)(**(int **)(param_1 + 0x58) + 0xe4))(*(int **)(param_1 + 0x58),0x13,5);
        piVar2 = *(int **)(param_1 + 0x58);
        pcVar3 = *(code **)(*piVar2 + 0xe4);
        uVar6 = 6;
        uVar5 = 0x14;
      }
      (*pcVar3)(piVar2,uVar5,uVar6);
      (**(code **)(**(int **)(param_1 + 0x58) + 0xe4))(*(int **)(param_1 + 0x58),0xf,1);
      (**(code **)(**(int **)(param_1 + 0x58) + 0xe4))(*(int **)(param_1 + 0x58),0x18,8);
      (**(code **)(**(int **)(param_1 + 0x58) + 0xe4))(*(int **)(param_1 + 0x58),0x19,7);
      (**(code **)(**(int **)(param_1 + 0x58) + 0xe4))(*(int **)(param_1 + 0x58),8,3);
      (**(code **)(**(int **)(param_1 + 0x58) + 0xe4))(*(int **)(param_1 + 0x58),0x16,3);
      (**(code **)(**(int **)(param_1 + 0x58) + 0xe4))(*(int **)(param_1 + 0x58),0x34,0);
      (**(code **)(**(int **)(param_1 + 0x58) + 0xe4))(*(int **)(param_1 + 0x58),0x88,1);
      (**(code **)(**(int **)(param_1 + 0x58) + 0xe4))(*(int **)(param_1 + 0x58),0x98,0);
      (**(code **)(**(int **)(param_1 + 0x58) + 0xe4))(*(int **)(param_1 + 0x58),0x97,0);
      (**(code **)(**(int **)(param_1 + 0x58) + 0xe4))(*(int **)(param_1 + 0x58),0xa7,0);
      (**(code **)(**(int **)(param_1 + 0x58) + 0xe4))(*(int **)(param_1 + 0x58),0x1c,0);
      (**(code **)(**(int **)(param_1 + 0x58) + 0xe4))(*(int **)(param_1 + 0x58),0xa8,0xf);
      (**(code **)(**(int **)(param_1 + 0x58) + 0x10c))(*(int **)(param_1 + 0x58),0,1,4);
      (**(code **)(**(int **)(param_1 + 0x58) + 0x10c))(*(int **)(param_1 + 0x58),0,2,2);
      (**(code **)(**(int **)(param_1 + 0x58) + 0x10c))(*(int **)(param_1 + 0x58),0,3,0);
      (**(code **)(**(int **)(param_1 + 0x58) + 0x10c))(*(int **)(param_1 + 0x58),0,4,4);
      (**(code **)(**(int **)(param_1 + 0x58) + 0x10c))(*(int **)(param_1 + 0x58),0,5,2);
      (**(code **)(**(int **)(param_1 + 0x58) + 0x10c))(*(int **)(param_1 + 0x58),0,6,0);
      (**(code **)(**(int **)(param_1 + 0x58) + 0x10c))(*(int **)(param_1 + 0x58),0,0xb,0);
      (**(code **)(**(int **)(param_1 + 0x58) + 0x10c))(*(int **)(param_1 + 0x58),0,0x18,0);
      (**(code **)(**(int **)(param_1 + 0x58) + 0x10c))(*(int **)(param_1 + 0x58),1,1,1);
      (**(code **)(**(int **)(param_1 + 0x58) + 0x10c))(*(int **)(param_1 + 0x58),1,4,1);
      (**(code **)(**(int **)(param_1 + 0x58) + 0x114))(*(int **)(param_1 + 0x58),0,6,1);
      (**(code **)(**(int **)(param_1 + 0x58) + 0x114))(*(int **)(param_1 + 0x58),0,5,1);
      (**(code **)(**(int **)(param_1 + 0x58) + 0x114))(*(int **)(param_1 + 0x58),0,7,0);
      (**(code **)(**(int **)(param_1 + 0x58) + 0x164))(*(int **)(param_1 + 0x58),0x144);
      (**(code **)(**(int **)(param_1 + 0x58) + 0x170))(*(int **)(param_1 + 0x58),0);
      (**(code **)(**(int **)(param_1 + 0x58) + 0x1ac))(*(int **)(param_1 + 0x58),0);
      (**(code **)(**(int **)(param_1 + 0x58) + 400))
                (*(int **)(param_1 + 0x58),0,*(undefined4 *)(param_1 + 0x60),0,0x1c);
      iVar1 = param_1 + 0x674;
      if (uVar4 != 0) {
        iVar1 = param_1 + 0x678;
      }
      (**(code **)(**(int **)(param_1 + 0x58) + 0xf4))(*(int **)(param_1 + 0x58),iVar1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < 2);
    iVar1 = 0;
  }
  return iVar1;
}

