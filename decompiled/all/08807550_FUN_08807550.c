// FUN_08807550 @ 08807550 (size 316)

void FUN_08807550(int param_1,uint param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0xb0) = &DAT_089cb1d0;
    if (*(int *)(param_1 + 0xc4) != 0) {
      FUN_08922ed4();
      FUN_089259d4(&DAT_08a2b3d0,*(undefined4 *)(param_1 + 0xc4));
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    if (*(int *)(param_1 + 0xb8) != 0) {
      FUN_089259d4(&DAT_08a2b3d0,*(int *)(param_1 + 0xb8));
      *(undefined4 *)(param_1 + 0xb8) = 0;
    }
    if (*(int *)(param_1 + 200) == 0) {
      iVar1 = *(int *)(param_1 + 0xcc);
    }
    else {
      FUN_08922ed4();
      FUN_089259d4(&DAT_08a2b3d0,*(undefined4 *)(param_1 + 200));
      *(undefined4 *)(param_1 + 200) = 0;
      iVar1 = *(int *)(param_1 + 0xcc);
    }
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0xd0);
    }
    else {
      FUN_0895b004(iVar1,3);
      FUN_089259d4(&DAT_08a2b3d0,*(undefined4 *)(param_1 + 0xcc));
      *(undefined4 *)(param_1 + 0xcc) = 0;
      iVar1 = *(int *)(param_1 + 0xd0);
    }
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0xd4);
    }
    else {
      FUN_0896b668(iVar1,3);
      FUN_089259d4(&DAT_08a2b3d0,*(undefined4 *)(param_1 + 0xd0));
      *(undefined4 *)(param_1 + 0xd0) = 0;
      iVar1 = *(int *)(param_1 + 0xd4);
    }
    if (iVar1 != 0) {
      FUN_08922ed4();
      FUN_089259d4(&DAT_08a2b3d0,*(undefined4 *)(param_1 + 0xd4));
      *(undefined4 *)(param_1 + 0xd4) = 0;
    }
    FUN_088042fc(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_08922ed4(param_1);
    }
  }
  return;
}

