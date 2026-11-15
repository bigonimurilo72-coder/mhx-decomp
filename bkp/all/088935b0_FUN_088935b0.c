// FUN_088935b0 @ 088935b0 (size 468)

void FUN_088935b0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  uVar3 = FUN_0880e274(param_1,0xc);
  *(undefined4 *)(param_1 + 0x44) = uVar3;
  FUN_08804000(param_1);
  fVar4 = *(float *)(param_1 + 0x10);
  if (fVar4 < 2.1474836e+09) {
    iVar1 = (int)fVar4;
  }
  else {
    iVar1 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
  }
  fVar5 = (float)(0x118 - iVar1);
  if (0x118 - iVar1 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar5 = (fVar5 * 10.0) / 100.0;
  if (fVar4 < 2.1474836e+09) {
    uVar2 = (uint)fVar4;
  }
  else {
    uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (0xb4 < uVar2) {
    FUN_0880dbfc(fVar5,fVar5 * 2.0,0,0,0,0,param_1,param_1 + 0x2c4);
  }
  if ((*(float *)(param_1 + 0x2c) < *(float *)(param_1 + 0x98) + fVar5) ||
     (*(float *)(param_1 + 0x9c) - fVar5 < *(float *)(param_1 + 0x2c))) {
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x40);
    iVar1 = *(int *)(param_1 + 0x80);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x80);
  }
  if (*(char *)(iVar1 + 0x24) == '\x02') {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  return;
}

