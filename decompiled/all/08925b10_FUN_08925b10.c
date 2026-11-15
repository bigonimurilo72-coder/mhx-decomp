// FUN_08925b10 @ 08925b10 (size 48)

void FUN_08925b10(undefined4 *param_1)

{
  param_1[4] = param_1[4] + 1;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 1;
  sceDisplayWaitVblankStart();
  return;
}

