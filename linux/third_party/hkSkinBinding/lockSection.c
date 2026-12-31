// hkSkinBinding::lockSection(int, unsigned char, hkMeshSection&) const  Linux 0x11da950

/* hkSkinBinding::lockSection(int, unsigned char, hkMeshSection&) const */

void hkSkinBinding::lockSection(int param_1,uchar param_2,hkMeshSection *param_3)

{
  long *plVar1;
  undefined4 in_register_0000003c;
  
  plVar1 = *(long **)(CONCAT44(in_register_0000003c,param_1) + 0x10);
                    /* WARNING: Could not recover jumptable at 0x011da95e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x30))(plVar1,param_2,(ulong)param_3 & 0xff);
  return;
}

