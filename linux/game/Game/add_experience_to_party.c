// Game::add_experience_to_party(int, float)  Linux 0x105db90

/* Game::add_experience_to_party(int, float) */

void __thiscall Game::add_experience_to_party(Game *this,int param_1,float param_2)

{
  byte *pbVar1;
  int iVar2;
  Party *this_00;
  long lVar3;
  rglString *this_01;
  char *pcVar4;
  long lVar5;
  int iVar6;
  int *piVar7;
  Game *this_02;
  uint uVar8;
  long lVar9;
  long in_FS_OFFSET;
  float fVar10;
  rglString local_2d8 [160];
  char local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if ((uint)param_1 < *(uint *)(this + 0x14160)) {
    this_02 = this + 0x870;
    uVar8 = param_1;
    iVar2 = FUN_010293a0(this_02);
    if (iVar2 != 0) {
      this_00 = (Party *)rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)this_02,uVar8);
      if ((0 < *(int *)(this_00 + 0x278)) &&
         (lVar5 = *(long *)(this_00 + 0x260), (*(byte *)(lVar5 + 8) & 1) == 0)) {
        lVar3 = *(long *)(this + 0x141a8);
        iVar6 = 0;
        iVar2 = 0;
        piVar7 = (int *)(lVar5 + 4);
        do {
          if ((*(byte *)(lVar3 + 0x268 + (long)*piVar7 * 0x1070) & 0x10) == 0) {
            iVar2 = iVar2 + piVar7[-1];
          }
          else if (iVar6 == 0) {
            iVar2 = (int)((float)iVar2 + 10.0);
          }
          else {
            iVar2 = (int)((float)iVar2 + 3.0);
          }
          iVar6 = iVar6 + 1;
        } while ((iVar6 != *(int *)(this_00 + 0x278)) &&
                (pbVar1 = (byte *)(piVar7 + 9), piVar7 = piVar7 + 8, (*pbVar1 & 1) == 0));
        if (0 < iVar2) {
          lVar9 = 0;
          iVar6 = 0;
          fVar10 = param_2 / (float)iVar2;
          while( true ) {
            iVar2 = ((int *)(lVar5 + lVar9))[1];
            if ((*(byte *)(lVar3 + 0x268 + (long)iVar2 * 0x1070) & 0x10) == 0) {
              Party::add_experience_to_stack
                        (this_00,iVar6,(int)((float)*(int *)(lVar5 + lVar9) * fVar10));
            }
            else if (iVar6 == 0) {
              add_xp_to_troop(this,iVar2,(int)(fVar10 * 10.0));
            }
            else {
              add_xp_to_troop(this,iVar2,(int)(fVar10 * 3.0));
            }
            iVar6 = iVar6 + 1;
            if (*(int *)(this_00 + 0x278) <= iVar6) break;
            lVar5 = *(long *)(this_00 + 0x260);
            lVar9 = lVar9 + 0x20;
            if ((*(byte *)(lVar5 + 8 + lVar9) & 1) != 0) break;
            lVar3 = *(long *)(this + 0x141a8);
          }
          fVar10 = floorf(param_2);
          uVar8 = (int)fVar10 + 1;
          if (param_2 - fVar10 <= 0.5) {
            uVar8 = (int)fVar10;
          }
          if ((uVar8 != 0) && (param_1 == *(int *)(this + 0x738))) {
            rglString::rglString(local_2d8,"ui_shared_number_experience_within_party");
                    /* try { // try from 0105dd8a to 0105dd96 has its CatchHandler @ 0105de5c */
            this_01 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_2d8);
            pcVar4 = (char *)rglString::char_p(this_01);
            rgl_snprintf(local_238,0x200,pcVar4,(ulong)uVar8);
            rglString::~rglString(local_2d8);
            rglString::rglString(local_2d8,local_238);
                    /* try { // try from 0105dddc to 0105dde0 has its CatchHandler @ 0105de57 */
            rglWindow_manager::post_qued_msg_line
                      ((rglWindow_manager *)&rgl_window_manager,local_2d8,-1);
            rglString::~rglString(local_2d8);
          }
        }
      }
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

