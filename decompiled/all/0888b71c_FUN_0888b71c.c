// FUN_0888b71c @ 0888b71c (size 172)

void FUN_0888b71c(int param_1)

{
  float fVar1;
  undefined8 uVar2;
  
  FUN_08926514(0x3df5c28f,*(undefined2 *)(param_1 + 0x78),param_1 + 0x50);
  fVar1 = (float)FUN_089261a8(param_1 + 0x44);
  if (1.5 < fVar1) {
    uVar2 = FUN_08992534();
    uVar2 = FUN_08992d1c(DAT_089b2208,DAT_089b220c,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    fVar1 = (float)FUN_089931c4((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) * fVar1;
    *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) * fVar1;
    *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x4c) * fVar1;
  }
  return;
}

