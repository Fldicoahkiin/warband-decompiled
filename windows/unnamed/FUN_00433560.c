// FUN_00433560  Windows 0x433560

void __fastcall FUN_00433560(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),0x89,*(undefined1 *)(param_1 + 6));
  iVar4 = 0;
  do {
    *(undefined1 *)(param_1 + 7 + iVar4) = 0;
    (**(code **)(**(int **)(param_1 + 0x100) + 0xd4))(*(int **)(param_1 + 0x100),iVar4,0);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x40);
  *(undefined1 *)(param_1 + 0x48) = 0;
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),0x8f,0);
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),0x93,1);
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),0x92,0);
  *(undefined4 *)(param_1 + 0x58) = 0;
  (**(code **)(**(int **)(param_1 + 0x100) + 0x1ac))(*(int **)(param_1 + 0x100),0);
  iVar4 = 0;
  puVar3 = (undefined4 *)(param_1 + 0x5c);
  do {
    (**(code **)(**(int **)(param_1 + 0x100) + 0x104))(*(int **)(param_1 + 0x100),iVar4,0);
    puVar3[-4] = 0;
    *puVar3 = 0xffffffff;
    puVar3[3] = 0xffffffff;
    if (DAT_0086191c == 0) {
LAB_0043364b:
      uVar5 = 2;
    }
    else {
      cVar1 = FUN_004328c0();
      if (cVar1 == '\0') goto LAB_0043364b;
      uVar5 = 3;
    }
    (**(code **)(**(int **)(param_1 + 0x100) + 0x114))(*(int **)(param_1 + 0x100),iVar4,6,uVar5);
    (**(code **)(**(int **)(param_1 + 0x100) + 0x114))(*(int **)(param_1 + 0x100),iVar4,7,2);
    (**(code **)(**(int **)(param_1 + 0x100) + 0x114))(*(int **)(param_1 + 0x100),iVar4,5,2);
    iVar2 = *(int *)(param_1 + 0x17c);
    if (4 < iVar2) {
      iVar2 = 5;
    }
    (**(code **)(**(int **)(param_1 + 0x100) + 0x114))(*(int **)(param_1 + 0x100),iVar4,10,iVar2);
    puVar3[6] = 0;
    (**(code **)(**(int **)(param_1 + 0x100) + 0x10c))(*(int **)(param_1 + 0x100),iVar4,0x18,0);
    puVar3[9] = 0;
    (**(code **)(**(int **)(param_1 + 0x100) + 0x10c))(*(int **)(param_1 + 0x100),iVar4,0xb,0);
    (**(code **)(**(int **)(param_1 + 0x100) + 0x114))(*(int **)(param_1 + 0x100),iVar4,1,1);
    (**(code **)(**(int **)(param_1 + 0x100) + 0x114))(*(int **)(param_1 + 0x100),iVar4,2,1);
    puVar3[0xf] = 0;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 1;
    if (2 < iVar4) {
      (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),0x1d,0);
      *(undefined1 *)(param_1 + 0x47) = 0;
      return;
    }
  } while( true );
}

