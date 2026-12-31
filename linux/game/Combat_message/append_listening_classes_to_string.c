// Combat_message::append_listening_classes_to_string(char*, int const&)  Linux 0x107a4f0

/* Combat_message::append_listening_classes_to_string(char*, int const&) */

void __thiscall
Combat_message::append_listening_classes_to_string(Combat_message *this,char *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  rglString *prVar9;
  long lVar10;
  uint uVar11;
  long in_FS_OFFSET;
  rglString local_4e8 [20];
  uint local_4d4;
  char local_448 [512];
  undefined1 local_248 [520];
  long local_40;
  
  uVar11 = *param_2;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (uVar11 < *(uint *)(this + 0x8c)) {
    do {
      iVar2 = *(int *)(this + (long)(int)uVar11 * 4 + 0xc);
      if (iVar2 < 0) {
        rglString::rglString(local_4e8,"ui_everyone");
        if (local_4d4 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = 0;
          uVar7 = 0;
          do {
                    /* try { // try from 0107a9d2 to 0107aa93 has its CatchHandler @ 0107ab26 */
            pcVar4 = (char *)rglString::operator[](local_4e8,uVar7);
            uVar7 = uVar7 + 1;
            uVar5 = (uVar5 * 0x3b + (int)*pcVar4) % 0xdf3;
          } while (uVar7 < local_4d4);
        }
        uVar6 = (ulong)uVar5;
        lVar10 = (&language_manager)[uVar6 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar6 * 3] - lVar10 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107aad0:
                    /* try { // try from 0107aada to 0107aaed has its CatchHandler @ 0107ab26 */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_4e8);
          prVar9 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar8 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar10 + lVar8),local_4e8), cVar1 == '\0')
          {
            lVar8 = lVar8 + 0x98;
            if (lVar8 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107aad0;
            lVar10 = (&language_manager)[uVar6 * 3];
          }
          prVar9 = (rglString *)(lVar8 + (&DAT_044b4228)[uVar6 * 3]);
        }
        uVar3 = rglString::char_p(prVar9);
LAB_0107a800:
        __strcpy_chk(local_448,uVar3,0x200);
        rglString::~rglString(local_4e8);
        if (*param_2 != uVar11) goto LAB_0107a588;
LAB_0107a82d:
        strcpy(param_1,local_448);
      }
      else {
        if (8 < iVar2) {
          rglString::rglString(local_4e8,"ui_everyone_around_me");
          if (local_4d4 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = 0;
            uVar7 = 0;
            do {
                    /* try { // try from 0107a742 to 0107a7ff has its CatchHandler @ 0107ab2a */
              pcVar4 = (char *)rglString::operator[](local_4e8,uVar7);
              uVar7 = uVar7 + 1;
              uVar5 = ((int)*pcVar4 + uVar5 * 0x3b) % 0xdf3;
            } while (uVar7 < local_4d4);
          }
          uVar6 = (ulong)uVar5;
          lVar10 = (&language_manager)[uVar6 * 3];
          iVar2 = (int)((&DAT_0449f368)[uVar6 * 3] - lVar10 >> 3) * 0x286bca1b;
          if (iVar2 < 1) {
LAB_0107a870:
                    /* try { // try from 0107a87a to 0107a88d has its CatchHandler @ 0107ab2a */
            rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
            rglString::append((rglString *)&DAT_044ddfb8,local_4e8);
            prVar9 = (rglString *)&DAT_044ddfb8;
          }
          else {
            lVar8 = 0;
            while (cVar1 = rglString::same_as((rglString *)(lVar10 + lVar8),local_4e8),
                  cVar1 == '\0') {
              lVar8 = lVar8 + 0x98;
              if (lVar8 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107a870;
              lVar10 = (&language_manager)[uVar6 * 3];
            }
            prVar9 = (rglString *)(lVar8 + (&DAT_044b4228)[uVar6 * 3]);
          }
          uVar3 = rglString::char_p(prVar9);
          goto LAB_0107a800;
        }
        uVar3 = rglString::char_p((rglString *)(cur_game + 0x1e0 + (long)iVar2 * 0x98));
        __strcpy_chk(local_448,uVar3,0x200);
        if (*param_2 == uVar11) goto LAB_0107a82d;
LAB_0107a588:
        __strcpy_chk(local_248,param_1,0x200);
        if (*(int *)(this + 0x8c) - 1U == uVar11) {
          rglString::rglString(local_4e8,"ui_str_and_str");
          if (local_4d4 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = 0;
            uVar7 = 0;
            do {
                    /* try { // try from 0107a8d2 to 0107a997 has its CatchHandler @ 0107ab28 */
              pcVar4 = (char *)rglString::operator[](local_4e8,uVar7);
              uVar7 = uVar7 + 1;
              uVar5 = (uVar5 * 0x3b + (int)*pcVar4) % 0xdf3;
            } while (uVar7 < local_4d4);
          }
          uVar6 = (ulong)uVar5;
          lVar10 = (&language_manager)[uVar6 * 3];
          iVar2 = (int)((&DAT_0449f368)[uVar6 * 3] - lVar10 >> 3) * 0x286bca1b;
          if (iVar2 < 1) {
LAB_0107aaa0:
                    /* try { // try from 0107aaaa to 0107aabd has its CatchHandler @ 0107ab28 */
            rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
            rglString::append((rglString *)&DAT_044ddfb8,local_4e8);
            prVar9 = (rglString *)&DAT_044ddfb8;
          }
          else {
            lVar8 = 0;
            while (cVar1 = rglString::same_as((rglString *)(lVar10 + lVar8),local_4e8),
                  cVar1 == '\0') {
              lVar8 = lVar8 + 0x98;
              if (((ulong)(iVar2 - 1) + 1) * 0x98 == lVar8) goto LAB_0107aaa0;
              lVar10 = (&language_manager)[uVar6 * 3];
            }
            prVar9 = (rglString *)(lVar8 + (&DAT_044b4228)[uVar6 * 3]);
          }
          pcVar4 = (char *)rglString::char_p(prVar9);
        }
        else {
          rglString::rglString(local_4e8,"ui_str_comma_str");
          if (local_4d4 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = 0;
            uVar7 = 0;
            do {
                    /* try { // try from 0107a5ea to 0107a6a7 has its CatchHandler @ 0107ab11 */
              pcVar4 = (char *)rglString::operator[](local_4e8,uVar7);
              uVar7 = uVar7 + 1;
              uVar5 = ((int)*pcVar4 + uVar5 * 0x3b) % 0xdf3;
            } while (uVar7 < local_4d4);
          }
          uVar6 = (ulong)uVar5;
          lVar10 = (&language_manager)[uVar6 * 3];
          iVar2 = (int)((&DAT_0449f368)[uVar6 * 3] - lVar10 >> 3) * 0x286bca1b;
          if (iVar2 < 1) {
LAB_0107a848:
                    /* try { // try from 0107a852 to 0107a865 has its CatchHandler @ 0107ab11 */
            rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
            rglString::append((rglString *)&DAT_044ddfb8,local_4e8);
            prVar9 = (rglString *)&DAT_044ddfb8;
          }
          else {
            lVar8 = 0;
            while (cVar1 = rglString::same_as((rglString *)(lVar10 + lVar8),local_4e8),
                  cVar1 == '\0') {
              lVar8 = lVar8 + 0x98;
              if (lVar8 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107a848;
              lVar10 = (&language_manager)[uVar6 * 3];
            }
            prVar9 = (rglString *)(lVar8 + (&DAT_044b4228)[uVar6 * 3]);
          }
          pcVar4 = (char *)rglString::char_p(prVar9);
        }
        rgl_snprintf(param_1,0x200,pcVar4,local_248,local_448);
        rglString::~rglString(local_4e8);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(uint *)(this + 0x8c));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

