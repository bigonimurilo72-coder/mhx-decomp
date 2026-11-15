// FUN_088544dc @ 088544dc (size 604)

void FUN_088544dc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x74,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) != 0) {
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined2 *)(param_1 + 0x314) = 1;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined1 *)(param_1 + 0x31c) = 0x2d;
    *(float *)(*(int *)(param_1 + 0xcc) + 0x1c) =
         ((float)(ushort)(*(short *)(param_1 + 0x66) + 0x4000) * 3.1415927 * 3.0517578e-05 * 180.0)
         / 3.1415927;
    FUN_08926514(0x40400000,*(undefined2 *)(param_1 + 0x66),param_1 + 0x44);
    if (*(char *)(param_1 + 0x6b) == '\0') {
      FUN_08804544(param_1,0x2003f);
      iVar1 = FUN_0880bde8(0x340);
      iVar2 = 0;
      if (iVar1 != 0) {
        FUN_0880cd58(iVar1);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cb270;
        *(undefined4 *)(iVar1 + 0x330) = 0;
        *(undefined4 *)(iVar1 + 0x32c) = 0;
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cbca0;
        iVar2 = iVar1;
      }
      if (iVar2 != 0) {
        *(short *)(iVar2 + 0x66) = *(short *)(param_1 + 0x66) + 0x1000;
        uVar3 = *(undefined4 *)(param_1 + 0x30);
        uVar4 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar2 + 0x30) = uVar3;
        *(undefined4 *)(iVar2 + 0x34) = uVar4;
        *(undefined1 *)(iVar2 + 0x68) = 6;
        *(undefined1 *)(iVar2 + 0x69) = 6;
        *(undefined1 *)(iVar2 + 0x6a) = 0;
        *(undefined1 *)(iVar2 + 0x6b) = 1;
      }
      iVar1 = FUN_0880bde8(0x340);
      iVar2 = 0;
      if (iVar1 != 0) {
        FUN_0880cd58(iVar1);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cb270;
        *(undefined4 *)(iVar1 + 0x330) = 0;
        *(undefined4 *)(iVar1 + 0x32c) = 0;
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cbca0;
        iVar2 = iVar1;
      }
      if (iVar2 != 0) {
        *(short *)(iVar2 + 0x66) = *(short *)(param_1 + 0x66) + -0x1000;
        uVar3 = *(undefined4 *)(param_1 + 0x30);
        uVar4 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar2 + 0x30) = uVar3;
        *(undefined4 *)(iVar2 + 0x34) = uVar4;
        *(undefined1 *)(iVar2 + 0x68) = 6;
        *(undefined1 *)(iVar2 + 0x69) = 6;
        *(undefined1 *)(iVar2 + 0x6a) = 0;
        *(undefined1 *)(iVar2 + 0x6b) = 1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
    FUN_08854284(param_1);
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 5;
  return;
}

