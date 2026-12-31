// hkVertexFormat::operator==(hkVertexFormat const&) const  Linux 0x11d3430

/* hkVertexFormat::TEMPNAMEPLACEHOLDERVALUE(hkVertexFormat const&) const */

undefined8 __thiscall hkVertexFormat::operator==(hkVertexFormat *this,hkVertexFormat *param_1)

{
  int iVar1;
  hkVertexFormat *phVar2;
  hkVertexFormat *phVar3;
  int iVar4;
  
  iVar1 = *(int *)(this + 0x100);
  if (iVar1 == *(int *)(param_1 + 0x100)) {
    if (iVar1 < 1) {
      return 1;
    }
    if (*param_1 == *this) {
      if (((this[1] == param_1[1]) && (param_1[2] == this[2])) && (this[3] == param_1[3])) {
        iVar4 = 0;
        phVar2 = this;
        phVar3 = param_1;
        while (phVar3[4] == phVar2[4]) {
          iVar4 = iVar4 + 1;
          if (iVar4 == iVar1) {
            return 1;
          }
          phVar3 = param_1 + (long)iVar4 * 8;
          phVar2 = this + (long)iVar4 * 8;
          if (*phVar3 != *phVar2) {
            return 0;
          }
          if (phVar2[1] != phVar3[1]) {
            return 0;
          }
          if (phVar3[2] != phVar2[2]) {
            return 0;
          }
          if (phVar2[3] != phVar3[3]) {
            return 0;
          }
        }
      }
      return 0;
    }
  }
  return 0;
}

