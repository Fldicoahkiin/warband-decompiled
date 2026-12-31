// rglWidget_base::get_text_width() const  Linux 0xddd8d0

/* rglWidget_base::get_text_width() const */

void __thiscall rglWidget_base::get_text_width(rglWidget_base *this)

{
  if (*(rglFont **)(this + 0x228) == (rglFont *)0x0) {
    FUN_00ddd830(*(float *)(this + 0x2d0),rgl_default_font,this + 0x230);
    return;
  }
  FUN_00ddd830(*(float *)(this + 0x2d0),*(rglFont **)(this + 0x228),this + 0x230);
  return;
}

