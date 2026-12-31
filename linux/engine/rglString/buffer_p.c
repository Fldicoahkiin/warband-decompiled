// rglString::buffer_p() const  Linux 0xdebb10

/* rglString::buffer_p() const */

rglString * __thiscall rglString::buffer_p(rglString *this)

{
  rglString *prVar1;
  
  prVar1 = this + 8;
  if (*(long *)(this + 8) != 0) {
    prVar1 = (rglString *)((long)*(int *)this + *(long *)(this + 8));
  }
  return prVar1;
}

