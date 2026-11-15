// FUN_0891f9d0 @ 0891f9d0 (size 68)

void FUN_0891f9d0(int param_1)

{
  if (*(int *)(param_1 + 8) != -1) {
    sceAtracReleaseAtracID();
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  return;
}

