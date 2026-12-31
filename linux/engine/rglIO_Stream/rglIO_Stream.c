// rglIO_Stream::rglIO_Stream()  Linux 0xe997e0

/* rglIO_Stream::rglIO_Stream() */

void __thiscall rglIO_Stream::rglIO_Stream(rglIO_Stream *this)

{
  *(undefined ***)this = &PTR_clear_0141bc48;
  rglString::rglString((rglString *)(this + 8));
                    /* try { // try from 00e99803 to 00e99807 has its CatchHandler @ 00e99831 */
  rglString::rglString((rglString *)(this + 0xb0));
  *(undefined4 *)(this + 0xa0) = 0;
  this[0xa4] = (rglIO_Stream)0x0;
  *(undefined4 *)(this + 0xa8) = 0;
  this[0xac] = (rglIO_Stream)0x0;
  return;
}

