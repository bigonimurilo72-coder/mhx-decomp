// FUN_08916d44 @ 08916d44 (size 184)

void FUN_08916d44(int param_1,ushort param_2,undefined1 param_3)

{
  float fVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0x6d0) == '\0') {
    *(undefined1 *)(param_1 + 0x6d0) = 1;
    *(ushort *)(param_1 + 0x6bc) = param_2;
    *(undefined1 *)(param_1 + 0x6be) = param_3;
    *(undefined1 *)(param_1 + 0x6bf) = 0;
    *(undefined1 *)(param_1 + 0x6cc) = 0;
    *(undefined2 *)(param_1 + 0x6ce) = 0;
    *(undefined1 *)(param_1 + 0x6c1) = 0;
    if ((param_2 & 1) != 0) {
      *(char *)(param_1 + 0x6c0) = (char)*(undefined2 *)(param_1 + 0x20a);
      *(float *)(param_1 + 0x6c8) = (float)(int)*(char *)(param_1 + 0x6c0);
    }
    uVar2 = (uint)(*(char *)(param_1 + 0x6c0) * 1000000) / (uint)(int)*(char *)(param_1 + 0x6be);
    fVar1 = (float)(int)uVar2;
    if ((int)uVar2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)(param_1 + 0x6c4) = fVar1;
    *(float *)(param_1 + 0x6c4) = fVar1 / 1e+06;
  }
  return;
}

