// rglString::operator+(rglString const&) const  Linux 0xdebf20

/* rglString::TEMPNAMEPLACEHOLDERVALUE(rglString const&) const */

void * rglString::operator+(void *result,rglString *this,rglString *param_3)

{
  *(long *)((long)result + 8) = (long)result + 0x18;
  *(undefined4 *)((long)result + 0x10) = 0x80;
  *(undefined4 *)((long)result + 0x14) = 0;
  *(undefined1 *)((long)result + 0x18) = 0;
  *(undefined4 *)result = 0;
  operator=(result,this);
  append(result,param_3);
  return result;
}

