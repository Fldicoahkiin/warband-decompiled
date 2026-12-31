// widget_create_text(rglContainer_widget*, rglString const&, rglString const&, float const&, float const&, float const&)  Linux 0xddf370

/* widget_create_text(rglContainer_widget*, rglString const&, rglString const&, float const&, float
   const&, float const&) */

rglWidget_base *
widget_create_text(rglContainer_widget *param_1,rglString *param_2,rglString *param_3,float *param_4
                  ,float *param_5,float *param_6)

{
  float fVar1;
  long *plVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  rglWidget_base *this;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  uint uVar9;
  undefined *puVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  long in_FS_OFFSET;
  undefined4 local_21c;
  rglString local_218 [160];
  rglString local_178 [160];
  float local_d8;
  float local_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this = operator_new(0x318);
                    /* try { // try from 00ddf3b7 to 00ddf3bb has its CatchHandler @ 00ddf71f */
  rglWidget_base::rglWidget_base(this);
  fVar1 = *param_5;
  if (((*param_4 == -1.0) && (fVar1 == -1.0)) && (*param_6 == 0.0)) {
    rglString::rglString(local_218,"_");
                    /* try { // try from 00ddf548 to 00ddf54c has its CatchHandler @ 00ddf715 */
    rglString::operator+(local_178,(rglString *)(param_1 + 0x318),local_218);
                    /* try { // try from 00ddf564 to 00ddf568 has its CatchHandler @ 00ddf71a */
    rglString::operator+((rglString *)&local_d8,local_178,param_2);
                    /* try { // try from 00ddf56f to 00ddf573 has its CatchHandler @ 00ddf710 */
    FUN_00dcc390(this,(rglString *)&local_d8);
    rglString::~rglString((rglString *)&local_d8);
    rglString::~rglString(local_178);
    rglString::~rglString(local_218);
  }
  else {
    plVar2 = *(long **)(this + 0x2e8);
    *(float *)(this + 0x1ac) = *param_4;
    *(float *)(this + 0x1b0) = fVar1;
    if (plVar2 == (long *)0x0) {
      *(undefined8 *)(this + 0x1a4) = *(undefined8 *)(this + 0x1ac);
    }
    else {
      (**(code **)(*plVar2 + 0xe0))(plVar2,this);
    }
    lVar6 = *(long *)this;
    if (*(code **)(lVar6 + 0xe8) != rglWidget_base::update_children) {
      (**(code **)(lVar6 + 0xe8))(this);
      lVar6 = *(long *)this;
    }
    local_21c = 0x200;
    if (*(code **)(lVar6 + 0x110) == rglWidget_base::set_text_flags) {
      *(undefined4 *)(this + 0x2dc) = 0x200;
      (**(code **)(lVar6 + 0x178))(this);
    }
    else {
      (**(code **)(lVar6 + 0x110))(this,&local_21c);
    }
    local_d8 = *param_6;
    local_d4 = local_d8;
    (**(code **)(*(long *)this + 0x100))(this,&local_d8);
  }
  rglString::rglString((rglString *)&local_d8,"ui_");
                    /* try { // try from 00ddf492 to 00ddf496 has its CatchHandler @ 00ddf70b */
  cVar4 = rglString::begins_with(param_3,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  if (cVar4 == '\0') {
    (**(code **)(*(long *)this + 0x198))(this,param_3);
  }
  else {
    pcVar3 = *(code **)(*(long *)this + 0x198);
    if (*(int *)(param_3 + 0x14) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0;
      uVar12 = 0;
      do {
        uVar13 = uVar12 + 1;
        pcVar7 = (char *)rglString::operator[](param_3,uVar12);
        uVar9 = ((int)*pcVar7 + uVar9 * 0x3b) % 0xdf3;
        uVar12 = uVar13;
      } while (uVar13 < *(uint *)(param_3 + 0x14));
    }
    uVar8 = (ulong)uVar9;
    lVar6 = (&language_manager)[uVar8 * 3];
    iVar5 = (int)((&DAT_0449f368)[uVar8 * 3] - lVar6 >> 3) * 0x286bca1b;
    if (iVar5 < 1) {
LAB_00ddf6b8:
      rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
      rglString::append((rglString *)&DAT_044ddfb8,param_3);
      puVar10 = &DAT_044ddfb8;
    }
    else {
      lVar11 = 0;
      while (cVar4 = rglString::same_as((rglString *)(lVar6 + lVar11),param_3), cVar4 == '\0') {
        lVar11 = lVar11 + 0x98;
        if (lVar11 == ((ulong)(iVar5 - 1) + 1) * 0x98) goto LAB_00ddf6b8;
        lVar6 = (&language_manager)[uVar8 * 3];
      }
      puVar10 = (undefined *)(lVar11 + (&DAT_044b4228)[uVar8 * 3]);
    }
    (*pcVar3)(this,puVar10);
  }
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

