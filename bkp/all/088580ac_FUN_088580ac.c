// FUN_088580ac @ 088580ac (size 328)

void FUN_088580ac(int param_1)

{
  undefined2 uVar1;
  bool bVar2;
  float fVar3;
  
  if (*(char *)(param_1 + 0x70) == '\0') {
    *(short *)(param_1 + 0x66) =
         (short)(int)((float)*(ushort *)(param_1 + 0x66) + DAT_089ef680 * 1024.0);
    uVar1 = *(undefined2 *)(param_1 + 0x66);
  }
  else {
    *(short *)(param_1 + 0x66) =
         (short)(int)((float)*(ushort *)(param_1 + 0x66) - DAT_089ef680 * 1024.0);
    uVar1 = *(undefined2 *)(param_1 + 0x66);
  }
  FUN_08926514(0x40c00000,uVar1,param_1 + 0x44);
  FUN_08804060(param_1);
  FUN_088073cc(param_1);
  fVar3 = *(float *)(*(int *)(param_1 + 0xcc) + 0x18);
  if (fVar3 < 2.1474836e+09) {
    bVar2 = (int)fVar3 == 0;
  }
  else {
    bVar2 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar2) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(float *)(param_1 + 0x124) = *(float *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  if (*(float *)(param_1 + 0x30) < DAT_08a27970) {
    FUN_0894d4b0(param_1);
    *(undefined1 *)(param_1 + 0x24) = 5;
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
  return;
}

