// FUN_08844e14 @ 08844e14 (size 168)

undefined4 FUN_08844e14(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [40];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [4];
  
  FUN_08926514(0x40c00000,*(undefined2 *)(param_1 + 0x78),auStack_54);
  iVar2 = FUN_0880d45c(param_1,param_1 + 0x38,auStack_54,0xfffffffa,0x20010000,param_1 + 0x334,
                       auStack_48,auStack_10,0);
  if (iVar2 != 0) {
    local_60 = 0;
    local_5c = 0;
    uVar1 = FUN_08805448(&local_60,auStack_20);
    *(undefined2 *)(param_1 + 0x7a) = uVar1;
    return 1;
  }
  return 0;
}

