import java.util.ArrayList;
import java.util.Scanner;

public class Program {
    public static void main(String[] args) {
        ArrayList<Student> list = new ArrayList<>();

        loop :while (true) {
            System.out.println("----------欢迎来到张兴盛的幼儿园学生管理系统-------------");
            System.out.println("1.添加学生");
            System.out.println("2.删除学生");
            System.out.println("3.查询学生");
            System.out.println("4.修改学生");
            System.out.println("5.退出系统");
            System.out.println("请输入您的选择：");
            Scanner sc = new Scanner(System.in);

            while (true) {
                int choice = sc.nextInt();
                if (choice >= 1 && choice <= 4) {
                    getUserChoise(choice,list);
                    break ;
                }else if (choice == 5){
                    break loop;
                }else {
                    System.out.println("输入错误 请重新输入");
                }
            }
        }
    }

    public static int getUserChoise(int choice,ArrayList<Student> list){
        int num = choice;
        if(num == 1){
            addressSudent(list);
        }else if(num == 2){
            deleteStudent(list);
        }else if(num == 3){
            queryStudent(list);
        }else if(num == 4){
            updateStudent(list);
        }
        return 0;
    }

    public static ArrayList<Student> addressSudent(ArrayList<Student> list) {
        System.out.println("----------------添加学生----------------");
        Student s = new Student();
        Scanner sc = new Scanner(System.in);
        System.out.println("请输入学生id");
        String id = sc.next();
        s.setId(id);
        while(true) {
            if (checkIdExist(id, list)) {
                System.out.println("id已存在 请重新输入");
                id = sc.next();
                s.setId(id);
            } else {
                System.out.println("请输入学生姓名");
                String name = sc.next();
                s.setName(name);
                System.out.println("请输入学生年龄");
                int age = sc.nextInt();
                s.setAge(age);
                System.out.println("请输入学生住处");
                String address = sc.next();
                s.setAddress(address);
                list.add(s);
                System.out.println("添加成功");
                break;
            }
        }
        return list;
    }


    public static void deleteStudent(ArrayList<Student> list){
        System.out.println("----------------删除学生----------------");
        Scanner sc = new Scanner(System.in);
        System.out.println("请输入要删除的学生id");
        String id = sc.next();
        if(checkIdExist(id,list)) {
            for(int i=0;i<list.size();i++){
                if(list.get(i).getId().equals(id)){
                    list.remove(i);
                }
            }
            System.out.println("删除成功");
        }else {
            System.out.println("删除失败");
        }
    }

    public static void queryStudent(ArrayList<Student> list){
        System.out.println("------------查询学生--------------");
        Student s = new Student();
        Scanner sc =new Scanner(System.in);
        System.out.println("请输入学生id");
        String id = sc.next();
        if(checkIdExist(id,list)){
            System.out.println("查询成功");
            for(int i=0;i<list.size();i++){
                if(list.get(i).getId().equals(id)){
                    s = list.get(i);
                }
            }
            System.out.println("id"+"\t"+"姓名"+"\t"+"年龄"+"\t"+"住处");
            System.out.println(s.getId() +"\t" + s.getName() +"\t" + s.getAge() +"\t" + s.getAddress());
        }else{
            System.out.println("查询失败 请添加后查询");
        }
    }

    public static void updateStudent(ArrayList<Student> list){
        System.out.println("----------------修改学生----------------");
        Scanner sc = new Scanner(System.in);
        System.out.println("请输入要修改的学生id");
        String id = sc.next();
        if(checkIdExist(id,list)){
            for(int i=0;i<list.size();i++){
                if(list.get(i).getId().equals(id)){
                    System.out.println("请输入学生姓名");
                    String name = sc.next();
                    list.get(i).setName(name);
                    System.out.println("请输入学生年龄");
                    int age = sc.nextInt();
                    list.get(i).setAge(age);
                    System.out.println("请输入学生住处");
                    String address = sc.next();
                    list.get(i).setAddress(address);
                }
            }
            System.out.println("修改成功");
        }else {
            System.out.println("修改失败");
        }
    }

    public static boolean checkIdExist(String id,ArrayList<Student> list) {
        for(int i=0;i<list.size();i++){
            if(list.get(i).getId().equals(id)){
                return true;
            }
        }
        return false;
    }
}
