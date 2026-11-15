// FUN_08821730 @ 08821730 (size 20)

undefined1 FUN_08821730(int param_1,uint param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + (param_2 & 0xff) + 0xf) = param_3;
  return param_3;
}

