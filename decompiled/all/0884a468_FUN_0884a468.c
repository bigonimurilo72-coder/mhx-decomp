// FUN_0884a468 @ 0884a468 (size 300)

void FUN_0884a468(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x69) = 1;
  *(undefined1 *)(param_1 + 0x6a) = 3;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  bVar1 = *(byte *)(param_1 + 0x6b);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  if (bVar1 < 5) {
    uVar2 = *(undefined4 *)(param_1 + 0xc4);
    if (bVar1 == 1) {
      FUN_08960420(uVar2,1);
      iVar3 = *(int *)(param_1 + 0xac);
      goto LAB_0884a548;
    }
    if (bVar1 == 2) {
      FUN_08960420(uVar2,2);
      iVar3 = *(int *)(param_1 + 0xac);
      goto LAB_0884a548;
    }
    if (bVar1 == 3) {
      FUN_08960420(uVar2,3);
      iVar3 = *(int *)(param_1 + 0xac);
      goto LAB_0884a548;
    }
    if (bVar1 != 4) {
      FUN_08960420(uVar2,0);
      iVar3 = *(int *)(param_1 + 0xac);
      goto LAB_0884a548;
    }
    FUN_08960420(uVar2,4);
  }
  iVar3 = *(int *)(param_1 + 0xac);
LAB_0884a548:
  if ((iVar3 != 0) && (*(int *)(iVar3 + 8) == *(int *)(param_1 + 0xa8))) {
    FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,*(undefined4 *)(iVar3 + 0xc4),0);
  }
  return;
}

