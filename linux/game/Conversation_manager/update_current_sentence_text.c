// Conversation_manager::update_current_sentence_text()  Linux 0x10151d0

/* Conversation_manager::update_current_sentence_text() */

void __thiscall Conversation_manager::update_current_sentence_text(Conversation_manager *this)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  rglString *prVar8;
  rglString *prVar9;
  long lVar10;
  long in_FS_OFFSET;
  bool local_179;
  rglString local_178 [160];
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_178);
  if (*(int *)(this + 0x24) < 0) {
                    /* try { // try from 010153aa to 010153ae has its CatchHandler @ 010153c0 */
    rglString::operator=(local_178,"Error");
    goto LAB_01015316;
  }
  prVar8 = (rglString *)((long)*(int *)(this + 0x24) * 0x328 + *(long *)(this + 8));
  if (*(int *)(prVar8 + 0xac) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    uVar6 = 0;
    do {
                    /* try { // try from 01015249 to 01015336 has its CatchHandler @ 010153c0 */
      pcVar3 = (char *)rglString::operator[](prVar8 + 0x98,uVar6);
      uVar6 = uVar6 + 1;
      uVar5 = ((int)*pcVar3 + uVar5 * 0x3b) % 0xdf3;
    } while (uVar6 < *(uint *)(prVar8 + 0xac));
  }
  uVar4 = (ulong)uVar5;
  lVar10 = (&language_manager)[uVar4 * 3];
  iVar2 = (int)((&DAT_0449f368)[uVar4 * 3] - lVar10 >> 3) * 0x286bca1b;
  if (iVar2 < 1) {
LAB_01015390:
    prVar9 = prVar8;
  }
  else {
    lVar7 = 0;
    while( true ) {
      cVar1 = rglString::same_as((rglString *)(lVar10 + lVar7),prVar8 + 0x98);
      if (cVar1 != '\0') break;
      lVar7 = lVar7 + 0x98;
      if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_01015390;
      lVar10 = (&language_manager)[uVar4 * 3];
    }
    prVar9 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar4 * 3]);
    if ((rglString *)(lVar7 + (&DAT_044b4228)[uVar4 * 3]) == (rglString *)0x0) goto LAB_01015390;
  }
  rglString::operator=(local_178,prVar9);
LAB_01015316:
  local_179 = false;
  Basic_game::process_text(local_d8,(Basic_game *)basic_game,local_178,&local_179);
                    /* try { // try from 01015346 to 0101534a has its CatchHandler @ 010153d5 */
  rglString::operator=((rglString *)(this + 0x54038),local_d8);
  rglString::~rglString(local_d8);
  rglString::~rglString(local_178);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

