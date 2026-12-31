// hkPseudoRandomGenerator::randomizeMemory(void*, int)  Linux 0x1124400

/* hkPseudoRandomGenerator::randomizeMemory(void*, int) */

void __thiscall
hkPseudoRandomGenerator::randomizeMemory(hkPseudoRandomGenerator *this,void *param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  
  lVar1 = 0;
  if (0 < param_2) {
    do {
      uVar2 = *(int *)(this + 4) * 0x19660d + 0x3c6ef35f;
      *(uint *)(this + 4) = uVar2;
      *(char *)((long)param_1 + lVar1) = (char)(uVar2 >> 0xd);
      lVar1 = lVar1 + 1;
    } while ((int)lVar1 < param_2);
  }
  return;
}

