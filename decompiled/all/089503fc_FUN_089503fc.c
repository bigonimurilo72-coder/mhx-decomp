// FUN_089503fc @ 089503fc (size 292)

void FUN_089503fc(int param_1)

{
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_0895d2a4(&DAT_08a31080,*(int *)(param_1 + 0x70));
  }
  FUN_08924b64(&DAT_08a27820,1,0x605);
  FUN_08924b64(&DAT_08a27820,0,0x605);
  FUN_08924b64(&DAT_08a27820,2,0x605);
  FUN_08924b64(&DAT_08a27820,4,0x20605);
  FUN_08924b64(&DAT_08a27820,0,0x20605);
  FUN_08924b64(&DAT_08a27820,0,0x30605);
  FUN_08924b64(&DAT_08a27820,1,0x30605);
  FUN_08924b64(&DAT_08a27820,0,0x10605);
  FUN_0891675c(&DAT_089f22e0);
  FUN_08924b64(&DAT_08a27820,0x10,0);
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

