// FUN_08838578 @ 08838578 (size 156)

void FUN_08838578(int param_1)

{
  uint uVar1;
  float fVar2;
  
  if (*(char *)(param_1 + 0x325) == '\x02') {
    fVar2 = *(float *)(param_1 + 800);
    if (fVar2 < 2.1474836e+09) {
      uVar1 = (uint)fVar2;
    }
    else {
      uVar1 = (int)(fVar2 - 2.1474836e+09) + 0x80000000;
    }
    uVar1 = ((uVar1 & 0xf) >> 1) + 8;
  }
  else {
    uVar1 = (uint)(byte)(&DAT_089af277)[*(byte *)(param_1 + 0x328)];
  }
  FUN_08960420(*(undefined4 *)(param_1 + 0xc4),uVar1);
  return;
}

