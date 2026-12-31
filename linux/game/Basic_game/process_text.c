// Basic_game::process_text(rglString const&, bool const&)  Linux 0x10d9120

/* Basic_game::process_text(rglString const&, bool const&) */

rglString * Basic_game::process_text(rglString *param_1,bool *param_2)

{
  bool bVar1;
  char *pcVar2;
  char *in_RCX;
  rglString *in_RDX;
  uint uVar3;
  int iVar4;
  long in_FS_OFFSET;
  rglString local_218 [160];
  rglString local_178 [160];
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(param_1);
                    /* try { // try from 010d915c to 010d9160 has its CatchHandler @ 010d9328 */
  rglString::rglString(local_218);
  iVar4 = *(int *)(in_RDX + 0x14);
  uVar3 = 0;
  do {
    if (iVar4 <= (int)uVar3) {
LAB_010d91b5:
      rglString::~rglString(local_218);
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return param_1;
    }
    while( true ) {
                    /* try { // try from 010d9179 to 010d92c1 has its CatchHandler @ 010d933b */
      pcVar2 = (char *)rglString::operator[](in_RDX,uVar3);
      if (*pcVar2 == '{') break;
      pcVar2 = (char *)rglString::operator[](in_RDX,uVar3);
      if (*pcVar2 == '^') {
        rglString::append(param_1,'\n');
      }
      else {
        pcVar2 = (char *)rglString::operator[](in_RDX,uVar3);
        rglString::append(param_1,*pcVar2);
      }
      uVar3 = uVar3 + 1;
      if (*(int *)(in_RDX + 0x14) <= (int)uVar3) goto LAB_010d91b5;
    }
    rglString::operator=(local_218,"");
    iVar4 = *(int *)(in_RDX + 0x14);
    uVar3 = uVar3 + 1;
    if ((int)uVar3 < iVar4) {
      bVar1 = true;
      iVar4 = 0;
      do {
        pcVar2 = (char *)rglString::operator[](in_RDX,uVar3);
        if ((*pcVar2 == '}') && (iVar4 < 1)) break;
        pcVar2 = (char *)rglString::operator[](in_RDX,uVar3);
        if (*pcVar2 == '{') {
          iVar4 = iVar4 + 1;
        }
        else {
          pcVar2 = (char *)rglString::operator[](in_RDX,uVar3);
          if (*pcVar2 == '}') {
            iVar4 = iVar4 + -1;
          }
          else {
            bVar1 = false;
          }
        }
        pcVar2 = (char *)rglString::operator[](in_RDX,uVar3);
        rglString::append(local_218,*pcVar2);
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < *(int *)(in_RDX + 0x14));
      if (!bVar1) {
        process_token(local_178,(rglString *)param_2);
        if (*in_RCX == '\0') {
                    /* try { // try from 010d9321 to 010d9325 has its CatchHandler @ 010d934f */
          rglString::append(param_1,local_178);
        }
        else {
                    /* try { // try from 010d92e2 to 010d92e6 has its CatchHandler @ 010d934f */
          rglString::get_url_encoded((bool *)local_d8);
                    /* try { // try from 010d92f2 to 010d92f6 has its CatchHandler @ 010d9361 */
          rglString::append(param_1,local_d8);
          rglString::~rglString(local_d8);
        }
        rglString::~rglString(local_178);
      }
      iVar4 = *(int *)(in_RDX + 0x14);
    }
    uVar3 = uVar3 + 1;
  } while( true );
}

