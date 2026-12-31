// hkThreadMemory::getAllocatedSize(void const*, int) const  Linux 0x1120870

/* hkThreadMemory::getAllocatedSize(void const*, int) const */

void __thiscall hkThreadMemory::getAllocatedSize(hkThreadMemory *this,void *param_1,int param_2)

{
  long lVar1;
  undefined4 in_register_00000014;
  ulong uVar2;
  
  uVar2 = CONCAT44(in_register_00000014,param_2);
  if (param_2 < 0x2001) {
    if (param_2 < 0x281) {
      lVar1 = (long)(char)this[(long)(param_2 + 0xf >> 4) + 0x16c];
    }
    else {
      lVar1 = (long)*(int *)(this + (long)(param_2 + -1 >> 10) * 4 + 0x198);
    }
    uVar2 = (ulong)*(uint *)(this + lVar1 * 4 + 0x128);
  }
                    /* WARNING: Could not recover jumptable at 0x011208a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 8) + 0x50))(*(long **)(this + 8),param_1,uVar2);
  return;
}

