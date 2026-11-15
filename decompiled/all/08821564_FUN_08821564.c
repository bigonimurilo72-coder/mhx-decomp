// FUN_08821564 @ 08821564 (size 20)

undefined1 FUN_08821564(int param_1)

{
  *(char *)(param_1 + 2) = *(char *)(param_1 + 2) + '\x01';
  return *(undefined1 *)(param_1 + 2);
}

