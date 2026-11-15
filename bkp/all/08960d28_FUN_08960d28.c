// FUN_08960d28 @ 08960d28 (size 156)

void FUN_08960d28(int param_1,code *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x7c);
  uVar4 = (uint)*(ushort *)(param_1 + 0x68);
  do {
    bVar1 = *(byte *)(iVar5 + 1);
    iVar2 = 0;
    puVar3 = *(undefined4 **)(iVar5 + 0xc);
    if (bVar1 != 0) {
      do {
        (*param_2)(param_1,iVar5,*puVar3);
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar2 < (int)(uint)bVar1);
    }
    uVar4 = uVar4 - 1;
    iVar5 = iVar5 + 0xf0;
  } while (0 < (int)uVar4);
  return;
}

