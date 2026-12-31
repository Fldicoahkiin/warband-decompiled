// Sentence::read(rglIO_Stream&, int const&)  Linux 0x1015bf0

/* Sentence::read(rglIO_Stream&, int const&) */

void __thiscall Sentence::read(Sentence *this,rglIO_Stream *param_1,int *param_2)

{
  rglString *this_00;
  char cVar1;
  long *plVar2;
  void *pvVar3;
  ulong uVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  FILE *pFVar9;
  undefined4 *puVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  long in_FS_OFFSET;
  long local_c40;
  rglString local_c28 [160];
  rglString local_b88 [160];
  rglString local_ae8 [160];
  char local_a48 [512];
  char local_848 [1024];
  char local_448 [1032];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = (rglString *)(this + 0x98);
  (**(code **)(*(long *)param_1 + 0x78))(param_1,this_00);
  plVar2 = (long *)(**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x130);
  (**(code **)(*plVar2 + 0x88))(plVar2,this + 0x134);
  this[0x144] = (Sentence)0x0;
  if (*(void **)(this + 0x138) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x138));
    *(undefined8 *)(this + 0x138) = 0;
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x140);
  uVar13 = (ulong)*(int *)(this + 0x140);
  if (*(int *)(this + 0x140) != 0) {
    if (0xd6000000000000 < uVar13) goto LAB_010161e1;
    pvVar3 = operator_new__(uVar13 * 0x98);
    puVar10 = (undefined4 *)((long)pvVar3 + 0x90);
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      *puVar10 = 0xffffffff;
      puVar10 = puVar10 + 0x26;
    } while (uVar13 != uVar4);
    *(void **)(this + 0x138) = pvVar3;
    if (0 < *(int *)(this + 0x140)) {
      local_c40 = 0;
      iVar12 = 0;
      while( true ) {
        lVar11 = (long)pvVar3 + local_c40;
        iVar14 = 0;
        lVar15 = lVar11 + 0x10;
        (**(code **)(*(long *)param_1 + 0x98))(param_1,lVar11);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar11 + 8);
        if (0 < *(int *)(lVar11 + 8)) {
          do {
            iVar14 = iVar14 + 1;
            (**(code **)(*(long *)param_1 + 0x90))(param_1,lVar15);
            lVar15 = lVar15 + 8;
          } while (iVar14 < *(int *)(lVar11 + 8));
        }
        iVar12 = iVar12 + 1;
        local_c40 = local_c40 + 0x98;
        if (*(int *)(this + 0x140) <= iVar12) break;
        pvVar3 = *(void **)(this + 0x138);
      }
    }
  }
  uVar5 = rglString::char_p(this_00);
  __snprintf_chk(local_a48,0x200,1,0x200,"dialog condition: %s",uVar5);
  rglString::rglString(local_ae8,local_a48);
                    /* try { // try from 01015df6 to 01015dfa has its CatchHandler @ 010161df */
  rglString::operator=((rglString *)(this + 0x148),local_ae8);
  rglString::~rglString(local_ae8);
  (**(code **)(*(long *)param_1 + 0x78))(param_1,this);
  rglString::replace_underscores_with_spaces((rglString *)this);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 800);
  this[0x1ec] = (Sentence)0x0;
  if (*(void **)(this + 0x1e0) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1e0));
    *(undefined8 *)(this + 0x1e0) = 0;
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x1e8);
  uVar13 = (ulong)*(int *)(this + 0x1e8);
  if (*(int *)(this + 0x1e8) != 0) {
    if (0xd6000000000000 < uVar13) {
LAB_010161e1:
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pvVar3 = operator_new__(uVar13 * 0x98);
    puVar10 = (undefined4 *)((long)pvVar3 + 0x90);
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      *puVar10 = 0xffffffff;
      puVar10 = puVar10 + 0x26;
    } while (uVar13 != uVar4);
    *(void **)(this + 0x1e0) = pvVar3;
    if (0 < *(int *)(this + 0x1e8)) {
      local_c40 = 0;
      iVar12 = 0;
      while( true ) {
        lVar11 = (long)pvVar3 + local_c40;
        iVar14 = 0;
        lVar15 = lVar11 + 0x10;
        (**(code **)(*(long *)param_1 + 0x98))(param_1,lVar11);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar11 + 8);
        if (0 < *(int *)(lVar11 + 8)) {
          do {
            iVar14 = iVar14 + 1;
            (**(code **)(*(long *)param_1 + 0x90))(param_1,lVar15);
            lVar15 = lVar15 + 8;
          } while (iVar14 < *(int *)(lVar11 + 8));
        }
        iVar12 = iVar12 + 1;
        local_c40 = local_c40 + 0x98;
        if (*(int *)(this + 0x1e8) <= iVar12) break;
        pvVar3 = *(void **)(this + 0x1e0);
      }
    }
  }
  uVar5 = rglString::char_p(this_00);
  __snprintf_chk(local_a48,0x200,1,0x200,"dialog consequence: %s",uVar5);
  rglString::rglString(local_ae8,local_a48);
                    /* try { // try from 01015fc6 to 01015fca has its CatchHandler @ 010161c7 */
  rglString::operator=((rglString *)(this + 0x1f0),local_ae8);
  rglString::~rglString(local_ae8);
  if (*param_2 < 2) goto LAB_0101611e;
  rglString::rglString(local_c28);
                    /* try { // try from 01015ffb to 01016033 has its CatchHandler @ 010161c2 */
  (**(code **)(*(long *)param_1 + 0x78))(param_1,local_c28);
  cVar1 = rglString::operator==(local_c28,"NO_VOICEOVER");
  if (cVar1 == '\0') {
    pcVar6 = (char *)rglString::char_p(local_c28);
    rglString::rglString(local_b88,(rglString *)&DAT_044de050);
                    /* try { // try from 0101603c to 01016048 has its CatchHandler @ 010161e6 */
    pcVar7 = (char *)rglString::char_p(local_b88);
    pcVar8 = (char *)get_base_path();
    rgl_snprintf(local_848,0x400,"%sSounds/Voiceovers/%s/%s",pcVar8,pcVar7,pcVar6);
    rglString::~rglString(local_b88);
                    /* try { // try from 0101607d to 01016096 has its CatchHandler @ 010161c2 */
    pcVar6 = (char *)rglString::char_p(local_c28);
    rglString::rglString(local_ae8,(rglString *)&DAT_044de050);
                    /* try { // try from 0101609f to 010160b0 has its CatchHandler @ 0101619b */
    pcVar7 = (char *)rglString::char_p(local_ae8);
    pcVar8 = (char *)rglString::char_p((rglString *)mod_dir);
    rgl_snprintf(local_448,0x400,"%sSounds/Voiceovers/%s/%s",pcVar8,pcVar7,pcVar6);
    rglString::~rglString(local_ae8);
                    /* try { // try from 010160ed to 01016198 has its CatchHandler @ 010161c2 */
    pFVar9 = (FILE *)fcaseopen(local_448,"r");
    if (pFVar9 != (FILE *)0x0) {
      fclose(pFVar9);
      rglString::operator=((rglString *)(this + 0x288),local_448);
      rglString::~rglString(local_c28);
      goto LAB_0101611e;
    }
    pFVar9 = (FILE *)fcaseopen(local_848,"r");
    if (pFVar9 == (FILE *)0x0) goto LAB_01016147;
    fclose(pFVar9);
    rglString::operator=((rglString *)(this + 0x288),local_848);
  }
  else {
LAB_01016147:
    rglString::operator=((rglString *)(this + 0x288),"");
  }
  rglString::~rglString(local_c28);
LAB_0101611e:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

