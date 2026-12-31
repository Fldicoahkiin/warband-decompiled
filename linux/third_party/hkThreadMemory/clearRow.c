// hkThreadMemory::clearRow(int)  Linux 0x1121300

/* hkThreadMemory::clearRow(int) */

void __thiscall hkThreadMemory::clearRow(hkThreadMemory *this,int param_1)

{
  hkThreadMemory *phVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  long local_48 [4];
  
  uVar2 = *(undefined4 *)(this + (long)param_1 * 4 + 0x128);
  phVar1 = this + ((long)param_1 + 1) * 0x10 + 8;
  for (iVar6 = *(int *)(phVar1 + 8); 0 < iVar6; iVar6 = iVar6 - iVar5) {
    iVar5 = 4;
    if (iVar6 < 5) {
      iVar5 = iVar6;
    }
    lVar4 = 0;
    do {
      plVar3 = *(long **)phVar1;
      if (plVar3 != (long *)0x0) {
        *(int *)(phVar1 + 8) = *(int *)(phVar1 + 8) + -1;
        *(long *)phVar1 = *plVar3;
      }
      local_48[lVar4] = (long)plVar3;
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < iVar5);
    (**(code **)(**(long **)(this + 8) + 0x40))(*(long **)(this + 8),local_48,iVar5,uVar2);
  }
  return;
}

