// FUN_08913144 @ 08913144 (size 292)

int FUN_08913144(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  
  iVar2 = FUN_0891288c(param_1,*(undefined4 *)(param_4 + 4));
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = sceMpegGetAtracAu(param_2,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),
                              auStack_20);
    if (iVar2 == 0) {
      FUN_08913c6c(param_1,*(undefined4 *)(param_4 + 4),&local_1c);
      iVar2 = sceMpegAtracDecode(param_2,*(undefined4 *)(param_3 + 0xc),local_1c,param_5);
      if (iVar2 == 0) {
        iVar3 = *(int *)(*(int *)(param_3 + 0xc) + 4);
        iVar2 = iVar3;
        if (iVar3 == -1) {
          iVar2 = *(int *)(*(int *)(param_4 + 4) + 0x24) + *(int *)(param_1 + 0x9c);
        }
        if (iVar2 - *(int *)(param_3 + 0x10) < -*(int *)(param_1 + 0x9c)) {
          bVar1 = true;
        }
        else {
          bVar1 = true;
          if (param_5 != 1) {
            bVar1 = false;
          }
        }
        FUN_08913cc0(param_1,*(int *)(param_4 + 4),iVar3);
        iVar2 = 0;
        if (!bVar1) {
          FUN_08913d10(param_1,*(undefined4 *)(param_4 + 4));
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}

