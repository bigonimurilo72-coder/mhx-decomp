// FUN_08817e70 @ 08817e70 (size 428)

void FUN_08817e70(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x348ec) != 0) {
    *(int *)(param_1 + 0x348ec) = *(int *)(param_1 + 0x348ec) + -1;
  }
  FUN_08818b90(param_1);
  if ((DAT_08a27a00 != 0) && (*(char *)(param_1 + 0x348f0) == '\0')) {
    FUN_0880436c();
  }
  uVar1 = FUN_08804354(param_1 + 0x230);
  FUN_08817540(param_1,uVar1);
  uVar1 = FUN_08804354(param_1 + 0x500);
  FUN_08817540(param_1,uVar1);
  FUN_08818464(param_1);
  FUN_08818b90(param_1);
  uVar1 = FUN_08804354(param_1 + 2000);
  FUN_08817540(param_1,uVar1);
  uVar1 = FUN_08804354(param_1 + 0x398);
  FUN_08817540(param_1,uVar1);
  uVar1 = DAT_089ef680;
  if (*(char *)(param_1 + 0x348f2) == '\0') {
    uVar1 = FUN_08804354(param_1 + 0x668);
    FUN_08817540(param_1,uVar1);
  }
  else {
    DAT_089ef684 = 0;
    DAT_089ef680 = 0;
    uVar2 = FUN_08804354(param_1 + 0x668);
    FUN_08817540(param_1,uVar2);
    DAT_089ef684 = uVar1;
    DAT_089ef680 = uVar1;
  }
  if (DAT_08a27a00 != 0) {
    if (*(short *)(DAT_08a27a00 + 0x314) != 0) {
      FUN_0880def0();
    }
    if (*(char *)(param_1 + 0x348f0) == '\0') {
      (**(code **)(*(int *)(DAT_08a27a00 + 0xb0) + 0x4c))
                (DAT_08a27a00 + *(short *)(*(int *)(DAT_08a27a00 + 0xb0) + 0x48));
    }
  }
  FUN_08818464(param_1);
  return;
}

