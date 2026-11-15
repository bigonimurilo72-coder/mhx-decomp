// FUN_0880831c @ 0880831c (size 164)

void FUN_0880831c(undefined4 param_1,uint param_2,undefined2 param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  
  iVar2 = FUN_08807ed4(param_1,param_3);
  pbVar3 = &DAT_08a31e98 + (param_2 & 0xff) * 8;
  iVar4 = 0;
  do {
    bVar1 = *(byte *)(iVar4 + iVar2);
    if ((bVar1 == 0) || (bVar1 == 1)) break;
    iVar5 = iVar4 + 1;
    if ((bVar1 < 0x1c) || (0x1f < bVar1)) {
      if (bVar1 == 3) {
        *pbVar3 = 3;
        goto LAB_0880838c;
      }
      *pbVar3 = bVar1;
    }
    else {
      *pbVar3 = bVar1;
LAB_0880838c:
      pbVar6 = (byte *)(iVar5 + iVar2);
      pbVar3 = pbVar3 + 1;
      iVar5 = iVar4 + 2;
      *pbVar3 = *pbVar6;
    }
    pbVar3 = pbVar3 + 1;
    iVar4 = iVar5;
  } while (iVar5 < 8);
  *pbVar3 = 0;
  return;
}

