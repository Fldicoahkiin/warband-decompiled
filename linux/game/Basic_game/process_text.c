// Basic_game::process_text(rglString const&, bool const&)  Linux 0x10d9120

/* Basic_game::process_text(rglString const&, bool const&) */

void * Basic_game::process_text(void *result,Basic_game *this,rglString *param_3,bool *param_4)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  long in_FS_OFFSET;
  bool local_219;
  rglString local_218 [160];
  rglString local_178 [160];
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(result);
                    /* try { // try from 010d915c to 010d9160 has its CatchHandler @ 010d9328 */
  rglString::rglString(local_218);
  iVar4 = *(int *)(param_3 + 0x14);
  uVar3 = 0;
  do {
    if (iVar4 <= (int)uVar3) {
LAB_010d91b5:
      rglString::~rglString(local_218);
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return result;
    }
    while( true ) {
                    /* try { // try from 010d9179 to 010d92c1 has its CatchHandler @ 010d933b */
      pcVar2 = (char *)rglString::operator[](param_3,uVar3);
      if (*pcVar2 == '{') break;
      pcVar2 = (char *)rglString::operator[](param_3,uVar3);
      if (*pcVar2 == '^') {
        rglString::append(result,'\n');
      }
      else {
        pcVar2 = (char *)rglString::operator[](param_3,uVar3);
        rglString::append(result,*pcVar2);
      }
      uVar3 = uVar3 + 1;
      if (*(int *)(param_3 + 0x14) <= (int)uVar3) goto LAB_010d91b5;
    }
    rglString::operator=(local_218,"");
    iVar4 = *(int *)(param_3 + 0x14);
    uVar3 = uVar3 + 1;
    if ((int)uVar3 < iVar4) {
      bVar1 = true;
      iVar4 = 0;
      do {
        pcVar2 = (char *)rglString::operator[](param_3,uVar3);
        if ((*pcVar2 == '}') && (iVar4 < 1)) break;
        pcVar2 = (char *)rglString::operator[](param_3,uVar3);
        if (*pcVar2 == '{') {
          iVar4 = iVar4 + 1;
        }
        else {
          pcVar2 = (char *)rglString::operator[](param_3,uVar3);
          if (*pcVar2 == '}') {
            iVar4 = iVar4 + -1;
          }
          else {
            bVar1 = false;
          }
        }
        pcVar2 = (char *)rglString::operator[](param_3,uVar3);
        rglString::append(local_218,*pcVar2);
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < *(int *)(param_3 + 0x14));
      if (!bVar1) {
        process_token(local_178,this,local_218,result);
        if (*param_4 == false) {
                    /* try { // try from 010d9321 to 010d9325 has its CatchHandler @ 010d934f */
          rglString::append(result,local_178);
        }
        else {
          local_219 = false;
                    /* try { // try from 010d92e2 to 010d92e6 has its CatchHandler @ 010d934f */
          rglString::get_url_encoded(local_d8,local_178,&local_219);
                    /* try { // try from 010d92f2 to 010d92f6 has its CatchHandler @ 010d9361 */
          rglString::append(result,local_d8);
          rglString::~rglString(local_d8);
        }
        rglString::~rglString(local_178);
      }
      iVar4 = *(int *)(param_3 + 0x14);
    }
    uVar3 = uVar3 + 1;
  } while( true );
}

