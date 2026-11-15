// FUN_08807ba0 @ 08807ba0 (size 124)

void FUN_08807ba0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0xcc) != 0) {
    FUN_0895b004(*(int *)(param_1 + 0xcc),3);
    FUN_089259d4(&DAT_08a2b3d0,*(undefined4 *)(param_1 + 0xcc));
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  FUN_088078d8(param_1,param_2,param_3,param_4);
  return;
}

