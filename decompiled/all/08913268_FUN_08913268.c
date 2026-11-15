// FUN_08913268 @ 08913268 (size 368)

int FUN_08913268(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined1 auStack_24 [4];
  
  iVar2 = FUN_0891287c(param_1,*param_4);
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = sceMpegGetAvcAu(param_2,*param_3,param_3[1],auStack_24);
    if (iVar2 == 0) {
      FUN_08913574(param_1,*param_4,&local_30);
      *(undefined4 *)(param_1 + 0x8c) = local_30;
      iVar2 = sceMpegAvcDecode(param_2,param_3[1],0x200,param_1 + 0x8c,&local_28);
      if (iVar2 == 0) {
        local_2c = *(int *)(param_3[1] + 4);
        iVar2 = *(int *)(param_1 + 0x88);
        if (local_2c == -1) {
          local_2c = param_4[7] + iVar2;
        }
        bVar1 = -iVar2 <= local_2c - param_3[4];
        iVar3 = *(int *)(param_3[1] + 4);
        if (bVar1) {
          FUN_08913094(param_1,param_4,iVar3);
        }
        else {
          if (iVar3 == -1) {
            iVar3 = param_4[7] + iVar2;
          }
          param_4[7] = iVar3;
          local_2c = iVar3;
        }
        iVar2 = 0;
        if ((local_28 == 1) && (iVar2 = 0, bVar1)) {
          FUN_089130ec(param_1,param_4,&local_2c);
          FUN_089135c8(param_1,*param_4,local_2c);
          FUN_0891393c(param_1,*param_4);
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}

