// rglShader::~rglShader()  Linux 0xe44eb0

/* rglShader::~rglShader() */

void __thiscall rglShader::~rglShader(rglShader *this)

{
  rglString *this_00;
  
  this_00 = (rglString *)(this + 0x288);
  *(undefined ***)this = &PTR__rglShader_0141c128;
  rglString::~rglString(this_00);
  do {
    this_00 = this_00 + -0x98;
    rglString::~rglString(this_00);
  } while ((rglString *)(this + 0xc0) != this_00);
  *(undefined ***)this = &PTR__rglResource_01417340;
  rglString::~rglString((rglString *)(this + 8));
  ::operator_delete(this);
  return;
}

