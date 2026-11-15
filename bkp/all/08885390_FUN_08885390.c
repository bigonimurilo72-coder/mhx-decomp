// FUN_08885390 @ 08885390 (size 860)

void FUN_08885390(int param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [12];
  
  *(short *)(param_1 + 0x90) =
       (short)(int)((float)*(ushort *)(param_1 + 0x90) + DAT_089ef680 * 256.0);
  *(short *)(param_1 + 0x92) =
       (short)(int)((float)*(ushort *)(param_1 + 0x92) + DAT_089ef680 * 128.0);
  fVar3 = *(float *)(param_1 + 0x1c) + DAT_089ef680;
  *(float *)(param_1 + 0x1c) = fVar3;
  if (fVar3 < 2.1474836e+09) {
    uVar1 = (uint)fVar3;
  }
  else {
    uVar1 = (int)(fVar3 - 2.1474836e+09) + 0x80000000;
  }
  if (0x27 < uVar1) {
    FUN_08804544(param_1,0x1003d);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(char *)(param_1 + 0x6b) == '\0') {
    FUN_08804094(param_1);
    if (((*(float *)(param_1 + 0x44) < 0.0) && (iVar2 = *(int *)(param_1 + 0x78), iVar2 != 0)) &&
       ((*(int *)(param_1 + 0x7c) == *(int *)(iVar2 + 8) &&
        ((*(char *)(iVar2 + 0x31e) != '\0' && ((*(ushort *)(iVar2 + 0x354) & 0x8000) == 0)))))) {
      *(undefined1 *)(param_1 + 0x25) = 4;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    if (*(float *)(param_1 + 0x44) < -1.47) {
      *(undefined4 *)(param_1 + 0x44) = 0xbfbc28f6;
    }
    if (*(float *)(param_1 + 0x2c) <= 415.0) {
      FUN_0880701c(param_1,0x16,1,0x10);
      *(undefined1 *)(param_1 + 0x25) = 2;
      iVar2 = *(int *)(param_1 + 0x78);
      *(undefined1 *)(param_1 + 0x26) = 0;
      if ((iVar2 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar2 + 8))) {
        *(undefined1 *)(iVar2 + 0x24) = 2;
        *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x25) = 0;
        *(undefined4 *)(param_1 + 0x78) = 0;
      }
    }
  }
  else {
    FUN_08804094(param_1);
    local_40 = *(undefined4 *)(param_1 + 0x2c);
    local_3c = *(float *)(param_1 + 0x30) + 10.0;
    local_38 = *(undefined4 *)(param_1 + 0x34);
    local_34 = 0x42200000;
    local_30 = 0;
    local_2c = 0;
    iVar2 = FUN_0880d45c(param_1,&local_40,&local_34,0xfffffffb,1,auStack_28,0,0,0);
    if (iVar2 != 0) {
      DAT_08a27914 = 0;
      DAT_08a27910 = 0x40400000;
      DAT_08a27918 = 0x40c00000;
      FUN_0894dd34(0x8c,auStack_28,0);
      *(undefined1 *)(param_1 + 0x25) = 4;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    iVar2 = *(int *)(param_1 + 0x78);
    if ((((iVar2 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar2 + 8))) &&
        (*(char *)(iVar2 + 0x31e) != '\0')) && ((*(ushort *)(iVar2 + 0x354) & 0x8000) == 0)) {
      *(undefined1 *)(param_1 + 0x25) = 4;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    if (1.47 < *(float *)(param_1 + 0x44)) {
      *(undefined4 *)(param_1 + 0x44) = 0x3fbc28f6;
    }
    if (1210.0 <= *(float *)(param_1 + 0x2c)) {
      FUN_0880701c(param_1,0x16,1,0x10);
      *(undefined1 *)(param_1 + 0x25) = 2;
      iVar2 = *(int *)(param_1 + 0x78);
      *(undefined1 *)(param_1 + 0x26) = 0;
      if ((iVar2 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar2 + 8))) {
        *(undefined1 *)(iVar2 + 0x24) = 2;
        *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x25) = 0;
        *(undefined4 *)(param_1 + 0x78) = 0;
      }
    }
  }
  return;
}

