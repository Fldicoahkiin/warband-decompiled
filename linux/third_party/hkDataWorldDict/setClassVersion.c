// hkDataWorldDict::setClassVersion(hkDataClass&, int)  Linux 0x134c040

/* hkDataWorldDict::setClassVersion(hkDataClass&, int) */

void __thiscall
hkDataWorldDict::setClassVersion(hkDataWorldDict *this,hkDataClass *param_1,int param_2)

{
  *(int *)(*(long *)param_1 + 0x20) = param_2;
  return;
}

