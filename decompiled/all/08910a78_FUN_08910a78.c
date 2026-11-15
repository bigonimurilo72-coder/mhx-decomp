// FUN_08910a78 @ 08910a78 (size 128)

void FUN_08910a78(int param_1)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_08911f34(param_1,*(undefined4 *)(param_1 + 0x30),&local_20,&local_1c,&local_18,&local_14);
  uVar1 = 0;
  if (*(int *)(param_1 + 0x34) != -1) {
    uVar1 = *(undefined4 *)(&DAT_089b5234 + *(int *)(param_1 + 0x34) * 0x20);
  }
  FUN_0891239c(param_1,local_20,local_1c,local_18,local_14,uVar1);
  FUN_089114ac(param_1);
  return;
}

