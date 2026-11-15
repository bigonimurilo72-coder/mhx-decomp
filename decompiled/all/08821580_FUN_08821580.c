// FUN_08821580 @ 08821580 (size 24)

undefined1 FUN_08821580(int param_1,byte param_2)

{
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | param_2;
  return *(undefined1 *)(param_1 + 1);
}

