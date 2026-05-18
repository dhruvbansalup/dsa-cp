import java.util.*;
class Author implements Cloneable {
    private String name;
    private int age;

    public Author(String n, int a) {
        name = n;
        age = a;
    }

    public String getName() {
        return name;
    }

    public int getAge() {
        return age;
    }

    public void setName(String name) {
        this.name = name;
    }

    public void setAge(int age) {
        this.age = age;
    }

    public String toString() {
        return "Author: " + name + " (Age: " + age + ")";
    }
    // define method clone
    public Author clone(){
        return new Author(this.name, this.age);
    }
}

class Book implements Cloneable {
    private String title;
    private Author author;

    public Book(String t, Author a) {
        title = t;
        author = a;
    }

    public void setAuthor(Author author) {
        this.author.setName(author.getName());
        this.author.setAge(author.getAge());
    }

    public String toString() {
        return "Book: " + title + "\n" + author;
    }
    // define method clone
    public Book clone(){
        return new Book(this.title, this.author.clone());
    }
}

public class CloningTest {
    public static void main(String[] args) throws CloneNotSupportedException {
        Scanner sc = new Scanner(System.in);
        Book b1 = new Book(sc.next(), new Author(sc.next(), sc.nextInt()));
        Book b2 = b1.clone();
        b2.setAuthor(new Author(sc.next(), sc.nextInt()));
        System.out.println("Original Book:\n" + b1);
        System.out.println("Cloned Book:\n" + b2);
        sc.close();
    }
}