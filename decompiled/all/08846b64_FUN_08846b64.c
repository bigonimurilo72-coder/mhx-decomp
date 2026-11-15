// FUN_08846b64 @ 08846b64 (size 548)

void FUN_08846b64(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  if (*(char *)(param_1 + 0x6a) == '\0') {
    *(undefined1 *)(param_1 + 0x6b) = 1;
    FUN_08804544(param_1,0x2003f);
  }
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x33,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) == 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
    return;
  }
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x11;
  sVar1 = *(short *)((uint)*(byte *)(param_1 + 0x6b) * 2 + 0x89afec0);
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    *(short *)(param_1 + 0x78) = sVar1;
    sVar1 = *(short *)(param_1 + 0x78);
  }
  else {
    *(short *)(param_1 + 0x78) = -sVar1;
    sVar1 = *(short *)(param_1 + 0x78);
  }
  *(float *)(*(int *)(param_1 + 0xcc) + 0x1c) =
       ((float)(ushort)(sVar1 + 0x4000) * 3.1415927 * 3.0517578e-05 * 180.0) / 3.1415927;
  FUN_08926514(0x40400000,*(undefined2 *)(param_1 + 0x78),param_1 + 0x44);
  if (*(byte *)(param_1 + 0x6a) < 2) {
    iVar2 = FUN_0880689c(6,6);
    iVar2 = (**(code **)(*(int *)(iVar2 + 0xc) + 0xc))
                      (iVar2 + *(short *)(*(int *)(iVar2 + 0xc) + 8));
    if (iVar2 != 0) {
      *(undefined2 *)(iVar2 + 0x66) = *(undefined2 *)(param_1 + 0x66);
      uVar3 = *(undefined4 *)(param_1 + 0x30);
      uVar4 = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(iVar2 + 0x30) = uVar3;
      *(undefined4 *)(iVar2 + 0x34) = uVar4;
      *(undefined1 *)(iVar2 + 0x68) = 6;
      *(undefined1 *)(iVar2 + 0x69) = 6;
      *(char *)(iVar2 + 0x6a) = *(char *)(param_1 + 0x6a) + '\x01';
      *(char *)(iVar2 + 0x6b) = *(char *)(param_1 + 0x6b) + '\x01';
      *(char *)(DAT_08a27a00 + 0x352) = *(char *)(DAT_08a27a00 + 0x352) + '\x01';
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  FUN_088468f4(param_1);
  return;
}

