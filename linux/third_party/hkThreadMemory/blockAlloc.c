// hkThreadMemory::blockAlloc(int)  Linux 0x1121080

/* hkThreadMemory::blockAlloc(int) */

undefined8 * __thiscall hkThreadMemory::blockAlloc(hkThreadMemory *this,int param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  
  if (0x2000 < param_1) {
                    /* WARNING: Could not recover jumptable at 0x011210f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(**(long **)(this + 8) + 0x10))();
    return (undefined8 *)uVar3;
  }
  if (param_1 < 0x281) {
    iVar4 = (int)(char)this[(long)(param_1 + 0xf >> 4) + 0x16c];
  }
  else {
    iVar4 = *(int *)(this + (long)(param_1 + -1 >> 10) * 4 + 0x198);
  }
  lVar2 = (long)iVar4 + 1;
  puVar1 = *(undefined8 **)(this + lVar2 * 0x10 + 8);
  if (puVar1 == (undefined8 *)0x0) {
    uVar3 = onRowEmpty(this,iVar4);
    return (undefined8 *)uVar3;
  }
  *(int *)(this + lVar2 * 0x10 + 0x10) = *(int *)(this + lVar2 * 0x10 + 0x10) + -1;
  *(undefined8 *)(this + lVar2 * 0x10 + 8) = *puVar1;
  return puVar1;
}

