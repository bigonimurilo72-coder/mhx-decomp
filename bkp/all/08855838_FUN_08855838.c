// FUN_08855838 @ 08855838 (size 132)

void FUN_08855838(int param_1)

{
  bool bVar1;
  float fVar2;
  
  FUN_088073cc();
  fVar2 = *(float *)(*(int *)(param_1 + 0xcc) + 0x18);
  if (fVar2 < 2.1474836e+09) {
    bVar1 = (int)fVar2 == 0;
  }
  else {
    bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

