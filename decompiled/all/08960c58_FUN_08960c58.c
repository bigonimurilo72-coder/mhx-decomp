// FUN_08960c58 @ 08960c58 (size 208)

void FUN_08960c58(int param_1,code *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x7c);
  uVar2 = *(ushort *)(param_1 + 0x68);
  iVar5 = 0;
  do {
    bVar1 = *(byte *)(iVar6 + 1);
    iVar3 = 0;
    iVar4 = 0;
    do {
      (*param_2)(param_1,iVar5,iVar3,*(undefined4 *)(*(int *)(iVar6 + 0x14) + iVar4 + param_3 * 4),
                 param_4);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 8;
    } while (iVar3 < (int)(uint)bVar1);
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0xf0;
  } while (iVar5 < (int)(uint)uVar2);
  return;
}

