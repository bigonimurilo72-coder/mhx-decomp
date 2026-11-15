// FUN_0884f61c @ 0884f61c (size 312)

void FUN_0884f61c(int param_1)

{
  short sVar1;
  float fVar2;
  
  FUN_08806a34(param_1,0x2106);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
  FUN_0880da90(0x40400000,0x40a00000,0,0,0xc0200000,0,0,param_1,param_1 + 0x14c);
  sVar1 = *(short *)(param_1 + 0x66);
  if ((sVar1 + 0x4000U & 0x8000) == 0) {
    FUN_08926514(0x40000000,sVar1,param_1 + 0x44);
    fVar2 = *(float *)(param_1 + 0x44);
  }
  else {
    FUN_08926514(0x40000000,sVar1,param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x48) = 0;
    fVar2 = *(float *)(param_1 + 0x44);
  }
  if (0.0 <= fVar2) {
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
  }
  else {
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
  }
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  FUN_08804544(param_1,0x2001c);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  FUN_0884f754(param_1);
  return;
}

