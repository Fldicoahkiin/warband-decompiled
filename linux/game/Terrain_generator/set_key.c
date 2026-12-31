// Terrain_generator::set_key(rglString const&)  Linux 0x1006210

/* Terrain_generator::set_key(rglString const&) */

void __thiscall Terrain_generator::set_key(Terrain_generator *this,rglString *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long in_FS_OFFSET;
  int local_180;
  int local_17c;
  rglString local_178 [20];
  int local_164;
  rglString local_d8 [152];
  long local_40;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  local_180 = *(int *)(param_1 + 0x14);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_178);
                    /* try { // try from 0100627e to 010062c9 has its CatchHandler @ 010063ea */
  pcVar3 = (char *)rglString::operator[](param_1,0);
  if ((*pcVar3 == '0') &&
     ((pcVar3 = (char *)rglString::operator[](param_1,1), *pcVar3 == 'x' ||
      (pcVar3 = (char *)rglString::operator[](param_1,1), *pcVar3 == 'X')))) {
    iVar7 = 2;
  }
  else {
    iVar7 = 0;
  }
  iVar8 = 0;
  if (iVar7 < local_180) {
    do {
      local_17c = local_180 + -8;
      if (local_180 + -8 < iVar7) {
        local_17c = iVar7;
      }
      rglString::get_substring(local_d8,param_1,&local_17c,&local_180);
                    /* try { // try from 010062d7 to 010062db has its CatchHandler @ 010063e0 */
      rglString::operator=(local_178,local_d8);
      rglString::~rglString(local_d8);
      if (local_164 < 1) {
        iVar5 = 0;
      }
      else {
        uVar6 = 0;
        iVar5 = 0;
        do {
          while( true ) {
                    /* try { // try from 01006318 to 010063d4 has its CatchHandler @ 010063ea */
            pcVar3 = (char *)rglString::operator[](local_178,uVar6);
            iVar1 = (int)*pcVar3;
            uVar4 = iVar1 - 0x30;
            if (9 < uVar4) break;
LAB_01006303:
            iVar5 = iVar5 * 0x10 + uVar4;
            uVar6 = uVar6 + 1;
            if (local_164 <= (int)uVar6) goto LAB_0100634a;
          }
          if (iVar1 - 0x61U < 6) {
            uVar4 = iVar1 - 0x57;
            goto LAB_01006303;
          }
          iVar2 = iVar1 + -0x37;
          if (5 < iVar1 - 0x41U) {
            iVar2 = 0;
          }
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 * 0x10 + iVar2;
        } while ((int)uVar6 < local_164);
      }
LAB_0100634a:
      *(int *)this = iVar5;
      iVar8 = iVar8 + 1;
      this = this + 4;
      local_180 = local_180 + -8;
    } while ((iVar7 < local_180) && (iVar8 < 6));
  }
  rglString::~rglString(local_178);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

