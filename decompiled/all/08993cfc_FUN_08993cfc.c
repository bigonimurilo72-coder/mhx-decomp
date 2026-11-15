// FUN_08993cfc @ 08993cfc (size 148)

void FUN_08993cfc(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x124) = &DAT_089cfb38;
    FUN_08985afc(param_1 + 0xe4,0xe,4,FUN_08993c50,0,0);
    if (param_1 != -0xd4) {
      *(undefined **)(param_1 + 0xdc) = &DAT_089cb2f8;
      *(undefined **)(param_1 + 0xdc) = &DAT_089cfb10;
    }
    if ((param_2 & 1) != 0) {
      FUN_08922ed4(param_1);
    }
  }
  return;
}

