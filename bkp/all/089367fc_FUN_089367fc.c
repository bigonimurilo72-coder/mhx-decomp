// FUN_089367fc @ 089367fc (size 180)

void FUN_089367fc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x7c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x84);
  }
  else if (*(int *)(param_1 + 0x80) == *(int *)(iVar1 + 8)) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    iVar1 = *(int *)(param_1 + 0x84);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x84);
  }
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x88) == *(int *)(iVar1 + 8))) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}

