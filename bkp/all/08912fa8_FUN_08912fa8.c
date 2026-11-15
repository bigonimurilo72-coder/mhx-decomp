// FUN_08912fa8 @ 08912fa8 (size 208)

undefined4 FUN_08912fa8(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int local_20;
  int local_1c;
  
  if (param_2[1] == 0) {
    uVar2 = 1;
  }
  else {
    iVar3 = FUN_089128dc(param_1,param_2[1]);
    if ((iVar3 == 0) || (iVar3 = FUN_089139a0(param_1,*param_2), iVar3 == 0)) {
      uVar2 = 1;
    }
    else {
      FUN_08913cf4(param_1,param_2[1],&local_20);
      FUN_089135e0(param_1,*param_2,&local_1c);
      local_20 = local_20 - local_1c;
      bVar1 = *(int *)(param_1 + 0x88) * 2 < local_20;
      if ((local_20 < *(int *)(param_1 + 0x88) * -2) || (bVar1)) {
        uVar2 = 3;
        if (bVar1) {
          uVar2 = 2;
        }
      }
      else {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}

