// FUN_08855068 @ 08855068 (size 300)

void FUN_08855068(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [12];
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  uVar2 = FUN_08854f3c(param_1,auStack_20);
  *(undefined4 *)(param_1 + 0x98) = uVar2;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x72,param_1 + 0xf0);
  *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x20) = 1;
  *(float *)(*(int *)(param_1 + 0xcc) + 0x1c) =
       ((float)*(ushort *)(param_1 + 0x66) * 3.1415927 * 3.0517578e-05 * 180.0) / 3.1415927;
  *(float *)(*(int *)(param_1 + 0xcc) + 4) = *(float *)(param_1 + 0x98) / 10.0;
  iVar1 = FUN_0894cf58(0x79,auStack_20);
  *(int *)(param_1 + 0xac) = iVar1;
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x2f;
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_08804544(param_1,0x2004f);
  FUN_08854c60(param_1);
  return;
}

