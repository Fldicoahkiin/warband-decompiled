// hkMemoryMeshTexture::equals(hkMeshTexture const*) const  Linux 0x11d0be0

/* hkMemoryMeshTexture::equals(hkMeshTexture const*) const */

undefined8 __thiscall hkMemoryMeshTexture::equals(hkMemoryMeshTexture *this,hkMeshTexture *param_1)

{
  char cVar1;
  int iVar2;
  hkClass *phVar3;
  hkClass *phVar4;
  undefined4 extraout_var;
  char *pcVar5;
  char *pcVar6;
  
  if (param_1 != (hkMeshTexture *)0x0) {
    phVar3 = (hkClass *)(**(code **)(*(long *)param_1 + 0x18))(param_1);
    phVar4 = (hkClass *)staticClass();
    cVar1 = hkReflect::Detail::typesEqual(phVar4,phVar3);
    if (((((cVar1 != '\0') && (param_1[0x28] == *(hkMeshTexture *)(this + 0x28))) &&
         ((param_1[0x29] != (hkMeshTexture)0x0) == (this[0x29] != (hkMemoryMeshTexture)0x0))) &&
        ((param_1[0x2a] == *(hkMeshTexture *)(this + 0x2a) &&
         (param_1[0x2b] == *(hkMeshTexture *)(this + 0x2b))))) &&
       (*(int *)(this + 0x20) == *(int *)(param_1 + 0x20))) {
      pcVar6 = (char *)(*(ulong *)(this + 0x10) & 0xfffffffffffffffe);
      pcVar5 = (char *)(*(ulong *)(param_1 + 0x10) & 0xfffffffffffffffe);
      if ((pcVar5 == (char *)0x0) || (pcVar6 == (char *)0x0)) {
        if (pcVar6 != (char *)0x0) {
          return 0;
        }
        if (pcVar5 != (char *)0x0) {
          return 0;
        }
      }
      else {
        iVar2 = hkString::strCmp(pcVar6,pcVar5);
        if (iVar2 != 0) {
          return 0;
        }
      }
      if (*(int *)(this + 0x2c) == *(int *)(param_1 + 0x2c)) {
        iVar2 = hkString::memCmp(*(void **)(this + 0x18),*(void **)(param_1 + 0x18),
                                 *(int *)(this + 0x20));
        return CONCAT71((int7)(CONCAT44(extraout_var,iVar2) >> 8),iVar2 == 0);
      }
    }
  }
  return 0;
}

