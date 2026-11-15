// FUN_08925284 @ 08925284 (size 208)

undefined4
FUN_08925284(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4,undefined1 param_5
            )

{
  int iVar1;
  
  iVar1 = FUN_08925354(param_1,param_4,
                       (uint)*(byte *)(param_3 + 3) * 0x10000 + (uint)*(byte *)(param_3 + 2) * 0x100
                       + (uint)*(byte *)(param_3 + 1));
  if (iVar1 == 0) {
    iVar1 = FUN_089254fc(param_1,param_3,param_4,param_5);
    if (iVar1 == 0) {
      return 0;
    }
    *(undefined4 *)(iVar1 + 4) = param_2;
  }
  else {
    *(undefined4 *)(iVar1 + 4) = param_2;
  }
  return 1;
}

