// Party::seeing_range()  Linux 0xe6ce90

/* Party::seeing_range() */

float __thiscall Party::seeing_range(Party *this)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  iVar1 = get_skill_level(this,0xd);
  fVar3 = ((float)iVar1 * 0.1 + 1.0) * (float)module_ini_options._168_4_;
  fVar2 = fmodf((float)DAT_040ff1a8 / 100000.0,24.0);
  if ((fVar2 < 4.0) || (20.0 <= fVar2)) {
    fVar3 = fVar3 * 0.5;
  }
  return fVar3;
}

