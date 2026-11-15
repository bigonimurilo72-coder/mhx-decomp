// FUN_08915f48 @ 08915f48 (size 148)

void FUN_08915f48(int param_1,int param_2)

{
  float fVar1;
  
  fVar1 = 1.0;
  if (DAT_089f24ea == 0x65) {
    fVar1 = 0.8;
  }
  if (DAT_089f24ea == 0x4c) {
    fVar1 = 0.6;
  }
  if (DAT_089f24ea == 0x32) {
    fVar1 = 0.4;
  }
  if (DAT_089f24ea == 0x19) {
    fVar1 = 0.2;
  }
  if (DAT_089f24ea == 0) {
    fVar1 = 0.0;
  }
  *(char *)(param_1 + 0x11) = (char)(int)((float)*(ushort *)(param_2 + 0x18) * fVar1);
  return;
}

