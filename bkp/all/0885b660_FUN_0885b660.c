// FUN_0885b660 @ 0885b660 (size 368)

void FUN_0885b660(int param_1)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    *(undefined1 *)(param_1 + 0x26) = 1;
    FUN_0880701c(param_1,0,0,0x10);
    fVar3 = *(float *)(DAT_08a27a00 + 0x2c);
    *(undefined4 *)(param_1 + 0x48) = 0x3fa66666;
    *(undefined4 *)(param_1 + 0x10) = 0x41a00000;
    *(float *)(param_1 + 0x44) = (fVar3 - *(float *)(param_1 + 0x2c)) * -0.05;
  }
  else if (1 < bVar1) {
    if (2 < bVar1) {
      return;
    }
    if (*(char *)(param_1 + 0xdb) == '\0') {
      return;
    }
    *(undefined4 *)(param_1 + 0x10) = 0x42200000;
    *(undefined4 *)(param_1 + 0x78) = 0x40a00000;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  fVar3 = *(float *)(param_1 + 0x10);
  if (fVar3 < 2.1474836e+09) {
    iVar2 = (int)fVar3;
  }
  else {
    iVar2 = (int)(fVar3 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar2 == 0) {
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    FUN_0880701c(param_1,3,0,0x10);
    FUN_08804544(param_1,0x10035);
  }
  else {
    *(float *)(param_1 + 0x10) = fVar3 - DAT_089ef680;
    FUN_08804000(param_1);
    FUN_08804020(param_1);
  }
  return;
}

