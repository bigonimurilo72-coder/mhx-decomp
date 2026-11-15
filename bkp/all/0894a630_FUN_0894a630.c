// FUN_0894a630 @ 0894a630 (size 592)

void FUN_0894a630(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),
               *(undefined2 *)(&DAT_089bbfb0 + (uint)*(byte *)(param_1 + 0x6b) * 2),0x8000000);
  FUN_08963ea4(*(undefined4 *)(DAT_089f2a00 + 0x140),
               *(undefined2 *)(&DAT_089bbfbe + (uint)*(byte *)(param_1 + 0x6b) * 2),0x8000000);
  iVar1 = FUN_0880abc0(0x380);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0880ad38(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cec08;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x68) = 3;
    *(undefined1 *)(iVar2 + 0x69) = 0x85;
    *(undefined1 *)(iVar2 + 0x6a) = 1;
    *(undefined1 *)(iVar2 + 0x6b) = 0;
    *(float *)(iVar2 + 0x2c) = *(float *)(param_1 + 0x2c) - 7.0;
    *(float *)(iVar2 + 0x30) = *(float *)(param_1 + 0x30) + 8.5;
    *(float *)(iVar2 + 0x34) = *(float *)(param_1 + 0x34) + 14.0;
  }
  iVar1 = FUN_0880abc0(0x380);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0880ad38(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cec08;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x68) = 3;
    *(undefined1 *)(iVar2 + 0x69) = 0x85;
    *(undefined1 *)(iVar2 + 0x6a) = 2;
    *(undefined1 *)(iVar2 + 0x6b) = 1;
    *(float *)(iVar2 + 0x2c) = *(float *)(param_1 + 0x2c) - 7.0;
    *(float *)(iVar2 + 0x30) = *(float *)(param_1 + 0x30) + 8.5;
    *(float *)(iVar2 + 0x34) = *(float *)(param_1 + 0x34) + 14.0;
  }
  uVar3 = 0;
  do {
    iVar1 = FUN_0880abc0(0x380);
    iVar2 = 0;
    if (iVar1 != 0) {
      FUN_0880ad38(iVar1);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089cec08;
      iVar2 = iVar1;
    }
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x68) = 3;
      *(undefined1 *)(iVar2 + 0x69) = 0x85;
      *(undefined1 *)(iVar2 + 0x6a) = 3;
      *(char *)(iVar2 + 0x6b) = (char)uVar3 + '\x02';
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(float *)(iVar2 + 0x30) = *(float *)(param_1 + 0x30) - 5.0;
      *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(param_1 + 0x34);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

