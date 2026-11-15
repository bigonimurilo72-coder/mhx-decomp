// FUN_0894264c @ 0894264c (size 304)

void FUN_0894264c(int param_1,char param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_2 == '\0') || (param_2 == '\x02')) {
    uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x16);
    iVar3 = *(int *)(param_1 + 0xa4);
  }
  else {
    uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x10);
    iVar3 = *(int *)(param_1 + 0xa4);
  }
  if (iVar3 == 0) {
    cVar1 = *(char *)(param_1 + 0x77);
  }
  else {
    (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))(iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
    cVar1 = *(char *)(param_1 + 0x77);
  }
  if (cVar1 == '\0') {
    iVar3 = FUN_0880689c(6,0x1f);
    iVar3 = (**(code **)(*(int *)(iVar3 + 0xc) + 0xc))
                      (iVar3 + *(short *)(*(int *)(iVar3 + 0xc) + 8));
    if (iVar3 != 0) {
      *(undefined2 *)(iVar3 + 0x66) = *(undefined2 *)(param_1 + 0x66);
      *(undefined1 *)(iVar3 + 0x68) = 6;
      *(undefined1 *)(iVar3 + 0x69) = 0x1f;
      *(undefined1 *)(iVar3 + 0x6a) = 0;
      *(char *)(iVar3 + 0x6b) = param_2;
      *(int *)(iVar3 + 0xac) = param_1;
      uVar4 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(iVar3 + 0xa0) = uVar2;
      *(undefined4 *)(iVar3 + 0xa8) = uVar4;
      *(int *)(param_1 + 0xa4) = iVar3;
    }
  }
  else if ((*(int *)(param_1 + 0xa8) != 0) &&
          (*(int *)(param_1 + 0xac) == *(int *)(*(int *)(param_1 + 0xa8) + 8))) {
    uVar2 = FUN_0885dc7c(param_1,uVar2,param_2);
    *(undefined4 *)(param_1 + 0xa4) = uVar2;
  }
  return;
}

