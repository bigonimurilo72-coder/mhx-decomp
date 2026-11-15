// FUN_08854aa0 @ 08854aa0 (size 384)

void FUN_08854aa0(int param_1)

{
  int iVar1;
  float fVar2;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  fVar2 = (float)FUN_08854974(param_1,auStack_34);
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x70,param_1 + 0xf0);
  *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x20) = 1;
  *(float *)(*(int *)(param_1 + 0xcc) + 0x1c) =
       ((float)*(ushort *)(param_1 + 0x66) * 3.1415927 * 3.0517578e-05 * 180.0) / 3.1415927;
  *(float *)(*(int *)(param_1 + 0xcc) + 4) = fVar2 / 10.0;
  iVar1 = FUN_0894cf58(0x78,auStack_34);
  *(int *)(param_1 + 0xac) = iVar1;
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined2 *)(param_1 + 0x314) = 1;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x2e;
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_08926514(fVar2,*(undefined2 *)(param_1 + 0x66),auStack_40);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dc3c(0x40000000,0,0,0,param_1,param_1 + 0x2c4,auStack_40);
  FUN_08804544(param_1,0x2004e);
  FUN_0885477c(param_1);
  return;
}

