
char findGrade(float grade){
    int range = (grade - 0.01) / 15 ;
    switch(range){
        case -1:
        case 0:
        case 1:
        case 2: return 'F'; break ;
        case 3: return 'D'; break ;
        case 4: return 'C'; break ;
        case 5: return 'B'; break ;
        default: return 'A'; break ;
    }

}