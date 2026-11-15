// FUN_0885268c @ 0885268c (size 412)

void FUN_0885268c(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar2 = param_1 + 0xf0;
  *(undefined1 *)(param_1 + 0x31c) = 0x2b;
  FUN_089267d8(iVar2);
  uVar1 = *(ushort *)(param_1 + 0x2c4) | 1;
  if (*(char *)(param_1 + 0x6b) == '\0') {
    *(ushort *)(param_1 + 0x2c4) = uVar1;
    FUN_0880dbc0(0x40c00000,0,0,0,param_1,param_1 + 0x2c4);
    FUN_08926514(0x40800000,*(undefined2 *)(param_1 + 0x66),param_1 + 0x44);
    FUN_08807928(param_1,0x51,iVar2);
    if (*(int *)(param_1 + 0xcc) != 0) {
      *(short *)(param_1 + 0x66) = *(short *)(param_1 + 0x66) + 0x4000;
      *(float *)(*(int *)(param_1 + 0xcc) + 0x1c) =
           ((float)*(ushort *)(param_1 + 0x66) * 3.1415927 * 3.0517578e-05 * 180.0) / 3.1415927;
      FUN_08804544(param_1,0x2001b);
    }
  }
  else {
    *(ushort *)(param_1 + 0x2c4) = uVar1;
    FUN_0880dbc0(0x41a00000,0,0,0,param_1,param_1 + 0x2c4);
    FUN_08807928(param_1,0x52,iVar2);
    *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
    FUN_08804544(param_1,0x1008b);
  }
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  FUN_088522c8(param_1);
  return;
}

