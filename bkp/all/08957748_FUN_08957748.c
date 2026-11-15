// FUN_08957748 @ 08957748 (size 144)

void FUN_08957748(int param_1)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x6a) == '\x01') &&
     (iVar1 = FUN_08821754(&DAT_08a27828,DAT_08a2784c), iVar1 == 0)) {
    DAT_08a27858 = DAT_08a27858 | 2;
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  return;
}

