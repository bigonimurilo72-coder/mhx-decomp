// FUN_0893337c @ 0893337c (size 388)

void FUN_0893337c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float local_2c;
  
  DAT_08a27910 = 0;
  DAT_08a27914 = 0x3f800000;
  DAT_08a27918 = 0x40c00000;
  FUN_08804544(param_1,0x10049);
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  local_2c = *(float *)(param_1 + 0x30);
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  if (*(char *)(param_1 + 0x6a) == '\0') {
    local_2c = local_2c - 5.0;
  }
  uVar3 = 0;
  do {
    iVar1 = FUN_0880abc0(0x380);
    iVar2 = 0;
    if (iVar1 != 0) {
      FUN_0880ad38(iVar1);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089ce600;
      iVar2 = iVar1;
    }
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x68) = 3;
      *(undefined1 *)(iVar2 + 0x69) = 0xd;
      *(byte *)(iVar2 + 0x6a) = ((byte)uVar3 & 1) + *(char *)(param_1 + 0x6a) * '\x02' + '\x02';
      *(byte *)(iVar2 + 0x6b) = (byte)uVar3;
      *(undefined4 *)(iVar2 + 0x2c) = uVar4;
      *(float *)(iVar2 + 0x30) = local_2c;
      *(undefined4 *)(iVar2 + 0x34) = uVar5;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 6);
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffe;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

