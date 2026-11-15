// FUN_08917530 @ 08917530 (size 524)

void FUN_08917530(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  float fVar5;
  
  iVar3 = param_1 + param_2 * 0x18;
  puVar4 = (ushort *)(iVar3 + 0x6a4);
  if (*(char *)(iVar3 + 0x6b8) == '\0') {
    if ((*(char *)(iVar3 + 0x6a9) != '\0') &&
       (*(int *)(param_1 + *(char *)(iVar3 + 0x6aa) * 4 + 0x42c) != 0)) {
      *(short *)(param_1 + 0x204) = (short)*(char *)(iVar3 + 0x6a8);
      if ((*puVar4 & 0x80) == 0) {
        iVar2 = param_1 + *(char *)(iVar3 + 0x6aa) * 4;
        FUN_0891ff44(*(undefined4 *)(param_1 + 0x224),*(undefined4 *)(iVar2 + 0x22c),
                     *(undefined4 *)(iVar2 + 0x42c));
        FUN_089168a0(param_1);
        *(undefined1 *)(iVar3 + 0x6a9) = 0;
      }
      else {
        FUN_08916790(param_1,0);
        FUN_08917038(param_1,(int)*(char *)(iVar3 + 0x6aa));
        *(undefined1 *)(iVar3 + 0x6a9) = 0;
      }
    }
  }
  else {
    cVar1 = *(char *)(iVar3 + 0x6a6);
    *(char *)(iVar3 + 0x6a7) = *(char *)(iVar3 + 0x6a7) + '\x01';
    if (cVar1 < *(char *)(iVar3 + 0x6a7)) {
      *(char *)(iVar3 + 0x6a7) = cVar1;
    }
    if ((*puVar4 & 1) == 0) {
      fVar5 = *(float *)(iVar3 + 0x6b0) + *(float *)(iVar3 + 0x6ac);
      *(float *)(iVar3 + 0x6b0) = fVar5;
      *(short *)(iVar3 + 0x6b6) = (short)(int)fVar5;
      if (((int)*(char *)(iVar3 + 0x6a8) <= (int)*(short *)(iVar3 + 0x6b6)) &&
         (*(short *)(iVar3 + 0x6b6) = (short)*(char *)(iVar3 + 0x6a8),
         cVar1 <= *(char *)(iVar3 + 0x6a7))) {
        if (param_2 == 0) {
          *(undefined2 *)(param_1 + 0x204) = *(undefined2 *)(iVar3 + 0x6b6);
        }
        else {
          *(undefined2 *)(param_1 + 0x20a) = *(undefined2 *)(iVar3 + 0x6b6);
        }
        *(undefined1 *)(iVar3 + 0x6b8) = 0;
      }
    }
    else {
      fVar5 = *(float *)(iVar3 + 0x6b0) - *(float *)(iVar3 + 0x6ac);
      *(float *)(iVar3 + 0x6b0) = fVar5;
      *(short *)(iVar3 + 0x6b6) = (short)(int)fVar5;
      if ((int)*(short *)(iVar3 + 0x6b6) <= (int)*(char *)(iVar3 + 0x6b4)) {
        *(short *)(iVar3 + 0x6b6) = (short)*(char *)(iVar3 + 0x6b4);
        if (cVar1 <= *(char *)(iVar3 + 0x6a7)) {
          if ((*puVar4 & 0x10) == 0) {
            *(undefined1 *)(iVar3 + 0x6b8) = 0;
          }
          else {
            FUN_08916790(param_1,(int)(char)param_2);
            *puVar4 = *puVar4 ^ 0x10;
            *(undefined1 *)(iVar3 + 0x6b8) = 0;
          }
        }
      }
    }
    if (param_2 == 0) {
      FUN_089168d0(param_1,(int)*(short *)(iVar3 + 0x6b6));
    }
    else {
      FUN_08916974(param_1,(int)*(short *)(iVar3 + 0x6b6));
    }
  }
  return;
}

