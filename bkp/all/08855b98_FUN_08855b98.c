// FUN_08855b98 @ 08855b98 (size 448)

void FUN_08855b98(int param_1)

{
  short sVar1;
  ushort uVar2;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x60,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) != 0) {
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbc0(0x41000000,0,0,0,param_1,param_1 + 0x2c4);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    FUN_0880e118(0x40c00000,0x41400000,0x41400000,0x40800000,0,0,0xc0c00000,0,param_1,
                 param_1 + 0x14c);
    *(undefined2 *)(param_1 + 0x314) = 1;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    sVar1 = *(short *)(param_1 + 0x66);
    *(undefined1 *)(param_1 + 0x31c) = 0x3c;
    *(undefined1 *)(param_1 + 0x70) = 0;
    if ((sVar1 + 0x4000U & 0x8000) == 0) {
      FUN_08926514(0x40000000,sVar1,param_1 + 0x44);
      uVar2 = *(ushort *)(param_1 + 0x66);
    }
    else {
      FUN_08926514(0x40000000,sVar1,param_1 + 0x44);
      uVar2 = *(ushort *)(param_1 + 0x66);
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    if ((uVar2 & 0x8000) == 0) {
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      FUN_0895b234(*(undefined4 *)(param_1 + 0xcc),1,0);
    }
    else {
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
    }
    FUN_08804544(param_1,0x20040);
    FUN_08855d58(param_1);
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 5;
  return;
}

