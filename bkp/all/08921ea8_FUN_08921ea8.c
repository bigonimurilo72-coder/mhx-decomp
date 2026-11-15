// FUN_08921ea8 @ 08921ea8 (size 112)

void FUN_08921ea8(undefined1 *param_1)

{
  if ((*(uint *)(param_1 + 8) & 0x40000) != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffbffff;
    DAT_08a2b3d7 = 0;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_089226e0(&DAT_08a324a8);
  return;
}

