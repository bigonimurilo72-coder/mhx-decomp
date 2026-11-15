// FUN_08808278 @ 08808278 (size 164)

void FUN_08808278(undefined4 param_1,uint param_2,undefined2 param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  
  iVar2 = FUN_08808e2c(param_1,param_3);
  pbVar3 = &DAT_08a31e18 + (param_2 & 0xff) * 0x20;
  iVar4 = 0;
  do {
    bVar1 = *(byte *)(iVar4 + iVar2);
    if ((bVar1 == 0) || (bVar1 == 1)) break;
    iVar5 = iVar4 + 1;
    if ((bVar1 < 0x1c) || (0x1f < bVar1)) {
      if (bVar1 == 8) {
        *pbVar3 = 8;
        goto LAB_088082e8;
      }
      *pbVar3 = bVar1;
    }
    else {
      *pbVar3 = bVar1;
LAB_088082e8:
      pbVar6 = (byte *)(iVar5 + iVar2);
      pbVar3 = pbVar3 + 1;
      iVar5 = iVar4 + 2;
      *pbVar3 = *pbVar6;
    }
    pbVar3 = pbVar3 + 1;
    iVar4 = iVar5;
  } while (iVar5 < 0x1f);
  *pbVar3 = 0;
  return;
}

