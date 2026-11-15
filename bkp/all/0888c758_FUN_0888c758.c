// FUN_0888c758 @ 0888c758 (size 584)

void FUN_0888c758(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      iVar3 = FUN_0888aa08(param_1);
      if (iVar3 != 0) {
        *(undefined1 *)(param_1 + 0x26) = 2;
        FUN_0888ab38(param_1);
        *(undefined2 *)(param_1 + 0x7c) = 0x2c00;
      }
    }
    else if (bVar1 == 2) {
      fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
      if (fVar4 < 2.1474836e+09) {
        bVar2 = (int)fVar4 == 0;
      }
      else {
        bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        *(undefined1 *)(param_1 + 0x26) = 3;
        FUN_0888a814(param_1,1);
        FUN_08804544(param_1,0x30027);
        *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      }
    }
    else if (bVar1 == 3) {
      fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
      if (fVar4 < 2.1474836e+09) {
        bVar2 = (int)fVar4 == 0;
      }
      else {
        bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        *(undefined1 *)(param_1 + 0x26) = 4;
        FUN_0888a814(param_1,1);
        *(undefined2 *)(param_1 + 0x7c) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0x42700000;
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
    }
    else if (bVar1 == 4) {
      fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
      if (fVar4 < 2.1474836e+09) {
        bVar2 = (int)fVar4 == 0;
      }
      else {
        bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar2) {
        FUN_0888ab5c(param_1);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      iVar3 = FUN_0888aac0(param_1);
      if (iVar3 == 0) {
        *(undefined1 *)(param_1 + 0x26) = 2;
        FUN_0888ab38(param_1);
        *(undefined2 *)(param_1 + 0x7c) = 0x2c00;
      }
      else {
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
    }
  }
  FUN_08807100(param_1);
  return;
}

