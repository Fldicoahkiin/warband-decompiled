// rglWidget_base::~rglWidget_base()  Linux 0xdcc260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* rglWidget_base::~rglWidget_base() */

void __thiscall rglWidget_base::~rglWidget_base(rglWidget_base *this)

{
  rglWidget_base *prVar1;
  rglString *this_00;
  rglString *prVar2;
  
  *(undefined ***)this = &PTR__rglWidget_base_01417f40;
  if (*(int *)(this + 0x180) == 2) {
    _DAT_020b0e50 = (&rgl_cur_msec)[DAT_020b0e48];
    if (DAT_020b0e40 != (long *)0x0) {
      (**(code **)(*DAT_020b0e40 + 8))();
    }
    _DAT_020b504c = 0xffffffff;
    _DAT_020b5050 = 0xff101010;
    this_00 = (rglString *)&DAT_020b1230;
    do {
      prVar2 = this_00 + 0x98;
      rglString::operator=(this_00,"");
      this_00 = prVar2;
    } while (prVar2 != (rglString *)&DAT_020b41b0);
    _DAT_020b4484 = 0;
    _DAT_020b4488 = 0xbcf5c28f;
    _DAT_020b4480 = 0;
    DAT_020b0e40 = (long *)0x0;
    _DAT_020b5070 = 0;
  }
  prVar1 = this + 0x1c8;
  do {
    if (*(long **)prVar1 != (long *)0x0) {
      (**(code **)(**(long **)prVar1 + 8))();
      *(long *)prVar1 = 0;
    }
    prVar1 = prVar1 + 8;
  } while (prVar1 != this + 0x218);
  rglString::~rglString((rglString *)(this + 0x230));
  rglString::~rglString((rglString *)(this + 0xe8));
  return;
}

