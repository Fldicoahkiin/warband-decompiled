// Achievement_manager::OnUserStatsReceived(UserStatsReceived_t*)  Linux 0xfdcbb0

/* Achievement_manager::OnUserStatsReceived(UserStatsReceived_t*) */

void __thiscall
Achievement_manager::OnUserStatsReceived(Achievement_manager *this,UserStatsReceived_t *param_1)

{
  rglString *prVar1;
  code *pcVar2;
  FILE *pFVar3;
  char cVar4;
  long lVar5;
  undefined8 uVar6;
  int *piVar7;
  int iVar8;
  rglString *this_00;
  vector<int,std::allocator<int>> *this_01;
  long in_FS_OFFSET;
  int local_160 [2];
  rglString local_158 [160];
  char local_b8 [136];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*(long *)(this + 0x3d48) != 0) && (*(long *)param_1 == *(long *)(this + 0x3d38))) {
    if (*(int *)(param_1 + 8) == 1) {
      rglString::rglString(local_158,"Received stats and achievements from Steam\n");
                    /* try { // try from 00fdcd30 to 00fdcd34 has its CatchHandler @ 00fdcf74 */
      rglString::append((rglString *)&DAT_0449efd0,local_158);
      rglString::~rglString(local_158);
      rglString::rglString(local_158," ");
                    /* try { // try from 00fdcd52 to 00fdcd56 has its CatchHandler @ 00fdcf72 */
      rglString::append((rglString *)&DAT_0449efd0,local_158);
      rglString::~rglString(local_158);
      pFVar3 = DAT_0449f068;
      if (DAT_0449efc4 != '\0') {
        if (DAT_0449f072 == '\0') {
          if ((DAT_0449f071 != '\0') && (DAT_0449efc8 < DAT_0449efe4)) {
            iVar8 = DAT_0449efe4 - DAT_0449efc8;
            lVar5 = rglString::char_p((rglString *)&DAT_0449efd0);
            fwrite((void *)(lVar5 + DAT_0449efc8),1,(long)iVar8,pFVar3);
            DAT_0449efc8 = DAT_0449efe4;
            fflush(DAT_0449f068);
          }
        }
        else {
          rglString::clear((rglString *)&DAT_0449efd0);
        }
      }
      this_00 = (rglString *)(this + 0x80);
      this[0x3d50] = (Achievement_manager)0x1;
      do {
        pcVar2 = *(code **)(**(long **)(this + 0x3d48) + 0x30);
        uVar6 = rglString::char_p(this_00);
        prVar1 = this_00 + 0x98;
        this_00 = this_00 + 0xc0;
        (*pcVar2)(*(undefined8 *)(this + 0x3d48),uVar6,prVar1);
      } while (this_00 != (rglString *)(this + 0x3d40));
      this_01 = (vector<int,std::allocator<int>> *)(this + 0x120);
      do {
        iVar8 = 0;
        if (0 < *(int *)(this_01 + -4)) {
          do {
            uVar6 = rglString::char_p((rglString *)(this_01 + -0xa0));
            __sprintf_chk(local_b8,1,0x80,"%s_%d",uVar6,iVar8);
            cVar4 = (**(code **)(**(long **)(this + 0x3d48) + 8))
                              (*(long **)(this + 0x3d48),local_b8,local_160);
            if (cVar4 == '\0') {
              piVar7 = *(int **)(this_01 + 8);
              local_160[1] = 0xffffffff;
              if (piVar7 == *(int **)(this_01 + 0x10)) {
                std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                          (this_01,local_160 + 1);
              }
              else {
                if (piVar7 != (int *)0x0) {
                  *piVar7 = -1;
                }
LAB_00fdce01:
                *(int **)(this_01 + 8) = piVar7 + 1;
              }
            }
            else {
              piVar7 = *(int **)(this_01 + 8);
              if (piVar7 != *(int **)(this_01 + 0x10)) {
                if (piVar7 != (int *)0x0) {
                  *piVar7 = local_160[0];
                }
                goto LAB_00fdce01;
              }
              std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>(this_01,local_160);
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(this_01 + -4));
        }
        this_01 = this_01 + 0xc0;
      } while ((vector<int,std::allocator<int>> *)(this + 0x3de0) != this_01);
    }
    else {
      __snprintf_chk(local_b8,0x80,1,0x80,"RequestStats - failed, %d\n");
      rglString::rglString(local_158,local_b8);
                    /* try { // try from 00fdcc61 to 00fdcc65 has its CatchHandler @ 00fdcf5d */
      rglString::append((rglString *)&DAT_0449efd0,local_158);
      rglString::~rglString(local_158);
      rglString::rglString(local_158," ");
                    /* try { // try from 00fdcc83 to 00fdcc87 has its CatchHandler @ 00fdcf70 */
      rglString::append((rglString *)&DAT_0449efd0,local_158);
      rglString::~rglString(local_158);
      pFVar3 = DAT_0449f068;
      if (DAT_0449efc4 != '\0') {
        if (DAT_0449f072 == '\0') {
          if ((DAT_0449f071 != '\0') && (DAT_0449efc8 < DAT_0449efe4)) {
            iVar8 = DAT_0449efe4 - DAT_0449efc8;
            lVar5 = rglString::char_p((rglString *)&DAT_0449efd0);
            fwrite((void *)(lVar5 + DAT_0449efc8),1,(long)iVar8,pFVar3);
            DAT_0449efc8 = DAT_0449efe4;
            fflush(DAT_0449f068);
          }
        }
        else {
          rglString::clear((rglString *)&DAT_0449efd0);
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

