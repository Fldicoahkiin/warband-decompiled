// FUN_00649700  Windows 0x649700

int * __thiscall FUN_00649700(void *this,int param_1)

{
  undefined *puVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar1 = (&PTR_DAT_00864f78)[in_EAX];
  iVar3 = 0;
  do {
    puVar4 = (undefined4 *)(param_1 + iVar3);
    iVar5 = 7;
    piVar2 = (int *)(puVar1 + 0x18);
    do {
      if ((*piVar2 << ((byte)iVar3 & 0x1f) & 0xf0000000U) != 0) {
        *puVar4 = 0xff000000;
      }
      piVar2 = piVar2 + -1;
      puVar4 = puVar4 + (int)this;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x20);
  return piVar2;
}

