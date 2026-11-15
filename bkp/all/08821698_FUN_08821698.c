// FUN_08821698 @ 08821698 (size 24)

undefined1 FUN_08821698(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | param_2;
  return *(undefined1 *)(param_1 + 0xc);
}

