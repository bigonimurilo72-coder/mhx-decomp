// FUN_08913d74 @ 08913d74 (size 96)

int FUN_08913d74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_20;
  undefined1 auStack_1c [4];
  undefined4 local_18;
  
  iVar1 = FUN_08913dd4();
  if ((iVar1 == 0) && (iVar1 = scePsmfGetEPWithTimestamp(param_2,local_20,auStack_1c), iVar1 == 0))
  {
    iVar1 = 0;
    *param_4 = local_18;
  }
  return iVar1;
}

