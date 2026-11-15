// FUN_08818544 @ 08818544 (size 48)

bool FUN_08818544(int param_1,uint param_2)

{
  return (*(uint *)(param_1 + (param_2 >> 5) * 4 + 0x347d8) & 1 << (param_2 & 0x1f)) != 0;
}

