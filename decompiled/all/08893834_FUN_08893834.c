// FUN_08893834 @ 08893834 (size 436)

void FUN_08893834(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  float fVar3;
  
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  uVar2 = FUN_0880e274(param_1,0xc);
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  FUN_08804000(param_1);
  if ((*(float *)(param_1 + 0x2c) < *(float *)(param_1 + 0x98) + 8.0) ||
     (*(float *)(param_1 + 0x9c) - 8.0 < *(float *)(param_1 + 0x2c))) {
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x40);
    fVar3 = *(float *)(param_1 + 0x10);
  }
  else {
    fVar3 = *(float *)(param_1 + 0x10);
  }
  if (fVar3 < 2.1474836e+09) {
    uVar1 = (uint)fVar3;
  }
  else {
    uVar1 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (4 < uVar1) {
    FUN_0880dbfc(0x41000000,0x428c0000,0xc0800000,0,0,0,param_1,param_1 + 0x2c4);
    fVar3 = *(float *)(param_1 + 0x10);
  }
  if (fVar3 < 2.1474836e+09) {
    uVar1 = (uint)fVar3;
  }
  else {
    uVar1 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (0x40 < uVar1) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
  if (*(char *)(*(int *)(param_1 + 0x80) + 0x24) == '\x02') {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  return;
}

