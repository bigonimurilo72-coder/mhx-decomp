// FUN_08935e84 @ 08935e84 (size 408)

void FUN_08935e84(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  
  uVar3 = 0;
  do {
    iVar1 = FUN_0880abc0(0x380);
    iVar2 = 0;
    if (iVar1 != 0) {
      FUN_0880ad38(iVar1);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089ce6e0;
      iVar2 = iVar1;
    }
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x68) = 3;
      *(undefined1 *)(iVar2 + 0x69) = 0x12;
      *(byte *)(iVar2 + 0x6a) = *(char *)(param_1 + 0x6a) * '\x02' + '\x02' + ((byte)uVar3 & 1);
      *(byte *)(iVar2 + 0x6b) = (byte)uVar3;
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(float *)(iVar2 + 0x30) = *(float *)(param_1 + 0x30) + 10.0;
      *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(param_1 + 0x34);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  local_40 = *(undefined4 *)(param_1 + 0x2c);
  local_3c = *(float *)(param_1 + 0x30) + 10.0;
  local_38 = *(undefined4 *)(param_1 + 0x34);
  FUN_0894dd34(0x8c,&local_40,0);
  if (*(char *)(param_1 + 0x6a) == '\0') {
    DAT_08a27914 = 0x40000000;
    DAT_08a27918 = 0x40c00000;
  }
  else {
    DAT_08a27914 = 0x40200000;
    DAT_08a27918 = 0x41000000;
  }
  DAT_08a27910 = 0;
  FUN_08804544(param_1,0x10049);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

