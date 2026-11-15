// FUN_08857608 @ 08857608 (size 332)

void FUN_08857608(int param_1)

{
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_089267d8(param_1 + 0xf0);
  FUN_08807928(param_1,0x62,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) != 0) {
    *(undefined1 *)(param_1 + 0x6c) = 1;
    if ((*(ushort *)(param_1 + 0x66) & 0x8000) == 0) {
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
    }
    else {
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
    }
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbc0(0x41000000,0,0,0,param_1,param_1 + 0x2c4);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    FUN_0880da90(0x40c00000,0x41400000,0,0,0xc0c00000,0,0x40800000,param_1,param_1 + 0x14c);
    *(undefined2 *)(param_1 + 0x314) = 1;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined1 *)(param_1 + 0x31c) = 0x40;
    *(undefined1 *)(param_1 + 0x25) = 0;
    FUN_08804544(param_1,0x20043);
    FUN_088578cc(param_1);
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 5;
  return;
}

