// FUN_0893cc38 @ 0893cc38 (size 568)

void FUN_0893cc38(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  
  uVar3 = 0;
  do {
    iVar1 = FUN_0880abc0(0x380);
    iVar2 = 0;
    if (iVar1 != 0) {
      FUN_0880ad38(iVar1);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089ce8e8;
      iVar2 = iVar1;
    }
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x68) = 3;
      *(undefined1 *)(iVar2 + 0x69) = 0x1c;
      *(byte *)(iVar2 + 0x6a) = ((byte)uVar3 & 1) + 2;
      *(byte *)(iVar2 + 0x6b) = (byte)uVar3 | 0x20;
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      if (*(char *)(param_1 + 0x6a) == '\0') {
        *(float *)(iVar2 + 0x30) = *(float *)(param_1 + 0x30) + 30.0;
        uVar4 = *(undefined4 *)(param_1 + 0x34);
      }
      else {
        *(float *)(iVar2 + 0x30) = *(float *)(param_1 + 0x30) + 20.0;
        uVar4 = *(undefined4 *)(param_1 + 0x34);
      }
      *(undefined4 *)(iVar2 + 0x34) = uVar4;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 8);
  uVar3 = 0;
  do {
    iVar1 = FUN_0880abc0(0x380);
    iVar2 = 0;
    if (iVar1 != 0) {
      FUN_0880ad38(iVar1);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089ce8e8;
      iVar2 = iVar1;
    }
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x68) = 3;
      *(undefined1 *)(iVar2 + 0x69) = 0x1c;
      *(byte *)(iVar2 + 0x6a) = (byte)uVar3 + 4;
      *(byte *)(iVar2 + 0x6b) = (byte)uVar3 | 0x30;
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      if (*(char *)(param_1 + 0x6a) == '\0') {
        *(float *)(iVar2 + 0x30) = *(float *)(param_1 + 0x30) + 30.0;
        uVar4 = *(undefined4 *)(param_1 + 0x34);
      }
      else {
        *(float *)(iVar2 + 0x30) = *(float *)(param_1 + 0x30) + 20.0;
        uVar4 = *(undefined4 *)(param_1 + 0x34);
      }
      *(undefined4 *)(iVar2 + 0x34) = uVar4;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  local_40 = *(undefined4 *)(param_1 + 0x2c);
  local_38 = *(undefined4 *)(param_1 + 0x34);
  if (*(char *)(param_1 + 0x6a) == '\0') {
    local_3c = *(float *)(param_1 + 0x30) + 30.0;
  }
  else {
    local_3c = *(float *)(param_1 + 0x30) + 20.0;
  }
  FUN_0894dd34(0x8c,&local_40,0);
  DAT_08a27910 = 0;
  DAT_08a27914 = 0x40000000;
  DAT_08a27918 = 0x41000000;
  FUN_08804544(param_1,0x10049);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

