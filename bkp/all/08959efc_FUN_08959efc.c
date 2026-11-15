// FUN_08959efc @ 08959efc (size 400)

void FUN_08959efc(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar4;
  if (fVar4 < 2.1474836e+09) {
    uVar3 = (uint)fVar4;
  }
  else {
    uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (*(uint *)(param_1 + 0x8c) < uVar3) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    iVar1 = FUN_08805638(0x360);
    iVar2 = 0;
    if (iVar1 != 0) {
      FUN_0880cd58(iVar1);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089cb1a8;
      *(undefined4 *)(iVar1 + 800) = 0;
      *(undefined4 *)(iVar1 + 0x324) = 0;
      *(undefined4 *)(iVar1 + 0x328) = 0;
      *(undefined4 *)(iVar1 + 0x32c) = 0;
      *(undefined4 *)(iVar1 + 0x330) = 0;
      *(undefined1 *)(iVar1 + 0x358) = 0;
      *(undefined1 *)(iVar1 + 0x359) = 0;
      uVar3 = 0;
      iVar2 = iVar1;
      do {
        *(undefined4 *)(iVar2 + 0x334) = 0;
        uVar3 = uVar3 + 1;
        iVar2 = iVar2 + 4;
      } while (uVar3 < 8);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089cc9b0;
      iVar2 = iVar1;
    }
    *(int *)(param_1 + 0x78) = iVar2;
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x68) = 4;
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x69) = 0x29;
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x6a) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x6b) = 1;
      *(int *)(*(int *)(param_1 + 0x78) + 0x70) = param_1;
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x74) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(*(int *)(param_1 + 0x78) + 8);
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x30) = 0xc1a00000;
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x34) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x2c) = *(undefined4 *)(param_1 + 0x90);
    }
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  return;
}

