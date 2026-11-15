// FUN_0891bda0 @ 0891bda0 (size 264)

undefined4 FUN_0891bda0(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [24];
  
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  uVar6 = 0;
  uVar2 = FUN_0891a8b8(*(undefined1 *)(param_1 + 4));
  iVar3 = FUN_0891b0f0(uVar2,param_2);
  uVar5 = 0;
  if (0 < iVar3) {
    uVar1 = *(undefined1 *)(param_1 + 5);
    while( true ) {
      iVar4 = FUN_0891b1d0(&local_50,uVar2,param_2,uVar1,uVar5 & 0xff);
      if (-1 < iVar4) {
        uVar1 = *(undefined1 *)(param_1 + 5);
        uVar6 = FUN_0891a850(*(undefined1 *)(param_1 + 4));
        FUN_0891b424(auStack_40,&local_50,uVar1,uVar6);
        uVar6 = FUN_0891c6f8(auStack_40,param_1);
      }
      uVar5 = uVar5 + 1;
      if (iVar3 <= (int)uVar5) break;
      uVar1 = *(undefined1 *)(param_1 + 5);
    }
  }
  return uVar6;
}

