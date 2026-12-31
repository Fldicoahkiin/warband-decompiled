// hkxVertexDescription::operator==(hkxVertexDescription const&) const  Linux 0x1344fb0

/* hkxVertexDescription::TEMPNAMEPLACEHOLDERVALUE(hkxVertexDescription const&) const */

undefined8 __thiscall
hkxVertexDescription::operator==(hkxVertexDescription *this,hkxVertexDescription *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  iVar1 = *(int *)(this + 8);
  if (iVar1 == *(int *)(param_1 + 8)) {
    if (iVar1 < 1) {
      return 1;
    }
    piVar5 = *(int **)this;
    piVar3 = *(int **)param_1;
    if ((short)piVar3[1] == (short)piVar5[1]) {
      if ((*(short *)((long)piVar3 + 6) == *(short *)((long)piVar5 + 6)) && (*piVar5 == *piVar3)) {
        piVar4 = piVar3;
        piVar6 = piVar3 + 6;
        do {
          piVar7 = piVar5 + 6;
          if ((piVar5[2] != piVar4[2]) || ((char)piVar5[3] != (char)piVar4[3])) {
            return 0;
          }
          if (piVar6 == piVar3 + 6 + (ulong)(iVar1 - 1) * 6) {
            return 1;
          }
          if ((short)piVar6[1] != (short)piVar7[1]) {
            return 0;
          }
          if (*(short *)((long)piVar6 + 6) != *(short *)((long)piVar7 + 6)) {
            return 0;
          }
          iVar2 = *piVar6;
          piVar4 = piVar6;
          piVar5 = piVar7;
          piVar6 = piVar6 + 6;
        } while (*piVar7 == iVar2);
      }
      return 0;
    }
  }
  return 0;
}

