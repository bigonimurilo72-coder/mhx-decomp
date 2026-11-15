// FUN_0888d97c @ 0888d97c (size 580)

void FUN_0888d97c(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [56];
  undefined1 auStack_10 [4];
  
  uVar2 = FUN_088058dc();
  bVar1 = *(byte *)(param_1 + 0x26);
  *(undefined2 *)(param_1 + 0x78) = uVar2;
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      fVar5 = *(float *)(param_1 + 0x10);
      if (fVar5 < 2.1474836e+09) {
        iVar3 = (int)fVar5;
      }
      else {
        iVar3 = (int)(fVar5 - 2.1474836e+09) + -0x80000000;
      }
      if (iVar3 == 0) {
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
      else {
        *(float *)(param_1 + 0x10) = fVar5 - DAT_089ef680;
      }
    }
    else {
      FUN_0888b690(param_1);
      FUN_0888b71c(param_1);
      fVar5 = *(float *)(param_1 + 0x14);
      if (fVar5 < 2.1474836e+09) {
        uVar4 = (uint)fVar5;
      }
      else {
        uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (0x14 < uVar4) {
        *(undefined1 *)(param_1 + 0x26) = 2;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
  }
  else if (bVar1 < 3) {
    FUN_0888b690(param_1);
    FUN_0888b71c(param_1);
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1e < uVar4) {
      *(undefined1 *)(param_1 + 0x26) = 3;
    }
  }
  FUN_088041b4(param_1);
  local_60 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x38);
  local_5c = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x3c);
  local_58 = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x40);
  if ((*(char *)(param_1 + 799) != '\0') ||
     (iVar3 = FUN_0880d45c(param_1,param_1 + 0x38,&local_60,0xffffffff,0x80010000,auStack_54,
                           auStack_48,auStack_10,0), iVar3 != 0)) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
  iVar3 = FUN_088041e8(0x41200000,param_1);
  if (iVar3 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

