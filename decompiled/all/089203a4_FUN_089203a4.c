// FUN_089203a4 @ 089203a4 (size 48)

undefined4 FUN_089203a4(int param_1)

{
  int iVar1;
  undefined4 local_10;
  
  local_10 = 0;
  iVar1 = sceAtracGetChannel(*(undefined4 *)(param_1 + 8),&local_10);
  if (iVar1 < 0) {
    local_10 = 0;
  }
  return local_10;
}

